#include <iostream>  // Permite utilizar cin e cout (entrada e saída de dados)
#include <vector>    // Permite utilizar o vector (vetor dinâmico)
#include <algorithm> // Permite utilizar a função sort()

using namespace std;

// STRUCT: cria um tipo de dado personalizado para armazenar informações
// Cada Aluno possui nome, região e distância.
struct Aluno{
    string A; // Nome do aluno
    string S; // Região do trajeto
    int C;    // Distância
};

// FUNÇÃO DE COMPARAÇÃO:
// É utilizada pelo sort() para decidir qual aluno deve aparecer primeiro.
// Recebe dois alunos (a e b) e retorna true ou false.
//
// const Aluno &: recebe os alunos sem copiá-los e impede alterações.
// bool: indica se o aluno 'a' deve vir antes do aluno 'b'.
bool ordena(const Aluno &a, const Aluno &b){

    return (a.C < b.C) || 
    // 1º critério: menor distância primeiro.

    (a.C == b.C && a.S < b.S) ||
    // 2º critério: se a distância for igual, ordena pela região.

    (a.C == b.C && a.S == b.S && a.A < b.A);
    // 3º critério: se distância e região forem iguais,
    // ordena pelo nome em ordem alfabética.
}

int main(){

    int Q; // Quantidade de alunos do conjunto atual.

    // WHILE COM CIN:
    // Continua lendo novos conjuntos enquanto houver dados na entrada.
    // Quando chega ao EOF (fim da entrada), o while termina.
    while(cin >> Q){

        // VECTOR:
        // Cria um vetor dinâmico vazio para armazenar os alunos.
        // Como está dentro do while, começa vazio em cada conjunto.
        vector<Aluno> alunos;

        // FOR DE LEITURA:
        // Repete Q vezes para receber os dados de cada aluno.
        for(int i = 0; i < Q; i++){

            // Cria uma variável do tipo Aluno.
            Aluno novo;

            // Lê os dados e armazena nos campos da struct.
            cin >> novo.A; // Lê o nome.
            cin >> novo.S; // Lê a região.
            cin >> novo.C; // Lê a distância.

            // Adiciona o aluno preenchido ao final do vector.
            alunos.push_back(novo);
        }

        // SORT:
        // Organiza os alunos do início ao fim do vector.
        // begin(): indica o início.
        // end(): indica o final.
        // ordena: função que define os critérios de comparação.
        sort(alunos.begin(), alunos.end(), ordena);

        // FOR DE EXIBIÇÃO:
        // Percorre o vector já ordenado e imprime os nomes.
        for(int i = 0; i < Q; i++){

            // alunos[i] acessa o aluno da posição i.
            // .A acessa somente o campo do nome.
            cout << alunos[i].A << endl;
        }
    }

    return 0; // Encerra o programa indicando execução normal.
}
