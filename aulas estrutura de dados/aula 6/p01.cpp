//segundo exemplo de structs - valores inseridos na declaração
#include <iostream>

using namespace std;

struct aluno{
    int matricula;
    string nome;
    float nota;
};

int main(){
    //Declara as variaveis do tipo aluno;
    aluno ciclano, fulano;

    //inserir as informaçoes
    //ciclano.matricula = 1111;
    //ciclano.nome = "joao carlos";
    //ciclano.nota = 9.7;

    ciclano = {909090, "Joao carlos", 9.7};

    //Exibindo as informaçoes:
    cout << "Matricula: "<< ciclano.matricula << endl;
    cout << "Nome: " << ciclano.nome << endl;
    cout << "Nota: " << ciclano.nota << endl;

    return 0;
}