#include <iostream>
#include <iomanip>

using namespace std;


int classificar(float tempo) {
    if (tempo < 11.00)
        return 0; // Excelente
    else if (tempo < 12.00)
        return 1; // Bom
    else
        return 2; // Precisa Melhorar
}

int main() {
    int N;
    cout << "Digite a quantidade de atletas: " << endl;
    cin >> N;

    float *tempos = new float[N]; // array dinâmico no lugar do vector
    int excelente = 0, bom = 0, precisaMelhorar = 0;

    for (int i = 0; i < N; i++) {
        cout << "Digite o tempo do atleta " << (i + 1) << ": ";
        cin >> tempos[i];

        int categoria = classificar(tempos[i]);
        if (categoria == 0)
            excelente++;
        else if (categoria == 1)
            bom++;
        else
            precisaMelhorar++;
    }

  
    float melhor = tempos[0];
    float pior = tempos[0];
    float soma = 0;

    for (int i = 0; i < N; i++) {
        if (tempos[i] < melhor) melhor = tempos[i];
        if (tempos[i] > pior) pior = tempos[i];
        soma += tempos[i];
    }
    float media = soma / N;

    for (int i = 0; i < N - 1; i++) {
        for (int j = 0; j < N - 1 - i; j++) {
            if (tempos[j] < tempos[j + 1]) {
                float aux = tempos[j];
                tempos[j] = tempos[j + 1];
                tempos[j + 1] = aux;
            }
        }
    }

    
    cout << fixed << setprecision(2);
    cout << "\nExcelente: " << excelente << " atletas" << endl;
    cout << "Bom: " << bom << " atletas" << endl;
    cout << "Precisa Melhorar: " << precisaMelhorar << " atletas" << endl;

    cout << "\nMelhor tempo: " << melhor << "s" << endl;
    cout << "Pior tempo: " << pior << "s" << endl;
    cout << "Tempo medio: " << media << "s" << endl;

    cout << "\nTempos em ordem decrescente: ";
    for (int i = 0; i < N; i++) {
        cout << tempos[i];
        if (i != N - 1) cout << ", ";
    }
    cout << endl;

    delete[] tempos; 

    return 0;
}