//ponteiros para struct

#include <iostream>

using namespace std;

struct aluno{
    int matricula;
    string nome;

};

int main(){
    
    aluno a {909090, "Rafael Camargo"};
    aluno *p = &a;

    cout << a.matricula << endl; //Acesso direto

    /*
    '->' significa que estamos obtendo o valor
    substitui o * que vimos anteriormente
    isso vale somente para struct
    */
    cout << p->matricula << endl; //Acesso indireto (via ponteiro)

    p->nome = "Max Verstapen";

    cout << a.nome << endl;


    return 0;
}