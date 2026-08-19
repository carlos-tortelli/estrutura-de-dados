#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>
#include <sys/wait.h>
#include <time.h>
#include <string.h>


pid_t pid1 = -1, pid2 = -1, pid3 = -1;


int *vetor = NULL;
int N = 0;

void insertion_sort(int *v, int n) {
    for (int i = 1; i < n; i++) {
        int chave = v[i];
        int j = i - 1;
        while (j >= 0 && v[j] > chave) {
            v[j + 1] = v[j];
            j--;
        }
        v[j + 1] = chave;
    }
}
void merge(int *v, int l, int m, int r) {
    int n1 = m - l + 1;
    int n2 = r - m;

    int *L = malloc(n1 * sizeof(int));
    int *R = malloc(n2 * sizeof(int));
    if (!L || !R) { free(L); free(R); return; }

    memcpy(L, v + l, n1 * sizeof(int));
    memcpy(R, v + m + 1, n2 * sizeof(int));

    int i = 0, j = 0, k = l;
    while (i < n1 && j < n2)
        v[k++] = (L[i] <= R[j]) ? L[i++] : R[j++];
    while (i < n1) v[k++] = L[i++];
    while (j < n2) v[k++] = R[j++];

    free(L);
    free(R);
}

void merge_sort(int *v, int l, int r) {
    if (l < r) {
        int m = l + (r - l) / 2;
        merge_sort(v, l, m);
        merge_sort(v, m + 1, r);
        merge(v, l, m, r);
    }
}

double elapsed(struct timespec *inicio) {
    struct timespec fim;
    clock_gettime(CLOCK_MONOTONIC, &fim);
    return (fim.tv_sec - inicio->tv_sec) +
           (fim.tv_nsec - inicio->tv_nsec) / 1e9;
}

int *copiar_vetor(int *src, int n) {
    int *dst = malloc(n * sizeof(int));
    if (!dst) { perror("malloc cópia"); exit(EXIT_FAILURE); }
    memcpy(dst, src, n * sizeof(int));
    return dst;
}

int main(int argc, char *argv[]) {

    if (argc != 2) {
        fprintf(stderr, "Erro de execução\n");
        fprintf(stderr, "USO: %s %s: nome do binario : quantidade de valores do vetor\n",
                argv[0], argv[0]);
        return EXIT_FAILURE;
    }

    N = atoi(argv[1]);
    if (N <= 0) {
        fprintf(stderr, "Erro de execução\n");
        fprintf(stderr, "USO: %s %s: nome do binario : quantidade de valores do vetor\n",
                argv[0], argv[0]);
        return EXIT_FAILURE;
    }

    printf("Pai com pid: %d. Meu pai possui pid %d.\n", getpid(), getppid());

    vetor = malloc(N * sizeof(int));
    if (!vetor) { perror("malloc vetor"); return EXIT_FAILURE; }

    printf("Processo pai gerando números\n");
    fflush(stdout);

    srand((unsigned)time(NULL));
    for (int i = 0; i < N; i++)
        vetor[i] = (rand() % 1000000) + 1;   

    pid1 = fork();
    if (pid1 < 0) { perror("fork filho1"); return EXIT_FAILURE; }

    if (pid1 == 0) {
        printf("Filho 1 com pid: %d. Meu pai possui pid %d.\n", getpid(), getppid());
        fflush(stdout);

        int *v = copiar_vetor(vetor, N);

        struct timespec t0;
        clock_gettime(CLOCK_MONOTONIC, &t0);

        insertion_sort(v, N);

        double dt = elapsed(&t0);
        printf("Filho 1 -->Tempo transcorrido %.9f s\n", dt);
        fflush(stdout);

        free(v);
        exit(EXIT_SUCCESS);
    }

    pid2 = fork();
    if (pid2 < 0) { perror("fork filho2"); return EXIT_FAILURE; }

    if (pid2 == 0) {
        printf("Filho 2 com pid: %d. Meu pai possui pid %d.\n", getpid(), getppid());
        fflush(stdout);

        int *v = copiar_vetor(vetor, N);

        struct timespec t0;
        clock_gettime(CLOCK_MONOTONIC, &t0);

        merge_sort(v, 0, N - 1);

        double dt = elapsed(&t0);
        printf("Filho 2 -->Tempo transcorrido %.9f s\n", dt);
        fflush(stdout);

        free(v);
        exit(EXIT_SUCCESS);
    }

    pid3 = fork();
    if (pid3 < 0) { perror("fork filho3"); return EXIT_FAILURE; }

    if (pid3 == 0) {
        printf("Filho 3 com pid: %d. Meu pai possui pid %d.\n", getpid(), getppid());
        fflush(stdout);

        srand((unsigned)(time(NULL) ^ getpid()));
        int seg = (rand() % 7) + 1;   
        printf("Filho 3 Aguardando %d segundos\n", seg);
        fflush(stdout);

        struct timespec t0;
        clock_gettime(CLOCK_MONOTONIC, &t0);

        sleep(seg);

        double dt = elapsed(&t0);
        printf("Filho 3 -->Tempo transcorrido %.9f s\n", dt);
        fflush(stdout);

        exit(EXIT_SUCCESS);
    }

    free(vetor);   

    alarm(7);      

   
    int status;
    pid_t terminado = wait(&status);

  
    alarm(0);


    if (terminado == pid1) {
        printf("Filho 2: Não foi possivel terminar de ordenar com mergeSort. Fim do Filho2\n");
        printf("Filho 3: Não foi possível 'descansar' alguns segundos. Fim do Filho3\n");
        kill(pid2, SIGKILL);
        kill(pid3, SIGKILL);
        printf("\nO Filho 1 (Insertion Sort) terminou primeiro!\n");
    } else if (terminado == pid2) {
        printf("Filho 1: Não foi possivel terminar de ordenar com InsertionSort. Fim do Filho1\n");
        printf("Filho 3: Não foi possível 'descansar' alguns segundos. Fim do Filho3\n");
        kill(pid1, SIGKILL);
        kill(pid3, SIGKILL);
        printf("\nO Filho 2 (Merge Sort) terminou primeiro!\n");
    } else if (terminado == pid3) {
        printf("Filho 1: Não foi possivel terminar de ordenar com InsertionSort. Fim do Filho1\n");
        printf("Filho 2: Não foi possivel terminar de ordenar com mergeSort. Fim do Filho2\n");
        kill(pid1, SIGKILL);
        kill(pid2, SIGKILL);
        printf("\nO Filho 3 (Sleep) terminou primeiro!\n");
    } else {
       
        kill(pid1, SIGKILL);
        kill(pid2, SIGKILL);
        kill(pid3, SIGKILL);
        printf("Encerrado por timeout\n");
    }

    while (wait(NULL) > 0);

    return EXIT_SUCCESS;
}