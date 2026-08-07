//exemplo de entrada e saida de dados

#include <iostream>

using namespace std;

int main(){
    
    int idade;
    float altura;
    string nome;

    cout << "Informe a sua idade: "; // cout é o print
    cin >> idade; // cin é o input

    cout << "Informe a sua altura(m): ";
    cin >> altura;

    cout << "Informe seu nome: ";
    cin >> nome;

    cout << "Meu nome é " << nome 
    << ", eu tenho " << idade 
    << " anos e de altura " << altura << "." << endl;

    return 0;
}