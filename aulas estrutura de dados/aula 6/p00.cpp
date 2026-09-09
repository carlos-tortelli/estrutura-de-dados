//primeiro exemplo utilizando struct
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
    ciclano.matricula = 1111;
    ciclano.nome = "joao carlos";
    ciclano.nota = 9.7;

    //Exibindo as informaçoes:
    cout << "Matricula: "<< ciclano.matricula << endl;
    cout << "Nome: " << ciclano.nome << endl;
    cout << "Nota: " << ciclano.nota << endl;

    //Inserção de dados telo terminal
    cout << "digite o seu nome completo, depois a matricula e por ultimo a nota: " << endl;
    getline(cin,fulano.nome);// lê o nome completo -getline para receber espaços em branco
    cin >> fulano.matricula;
    cin >> fulano.nota;

    //exibindo as informaçoes
    cout << "Nome: " << fulano.nome << endl;
    cout << "Matricula: "<< fulano.matricula << endl;
    cout << "Nota: " << fulano.nota << endl;




    return 0;
}