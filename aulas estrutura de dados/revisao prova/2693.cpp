#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

struct Aluno {
    string nome;
    char regiao;
    int distancia;
};

bool ordena(const Aluno& a, const Aluno& b) {

    if (a.distancia != b.distancia) {
        return a.distancia < b.distancia;
    }

    if (a.regiao != b.regiao) {
        return a.regiao < b.regiao;
    }

    return a.nome < b.nome;
}

int main() {

    int Q;

    while (cin >> Q) {

        Aluno alunos[100];

        for (int i = 0; i < Q; i++) {
            cin >> alunos[i].nome;
            cin >> alunos[i].regiao;
            cin >> alunos[i].distancia;
        }

        sort(alunos, alunos + Q, ordena);

        for (int i = 0; i < Q; i++) {
            cout << alunos[i].nome << endl;
        }
    }

    return 0;
}