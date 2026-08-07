#include <iostream>

using namespace std;

int main(){
    
    string nome;

   cout << "Informe seu nome: ";
   //cin >> nome; // cin le somente ate o espaço em branco
   getline(cin,nome);
   //getline lê uma linha inteira de texto (incluindo espaços) do teclado e a armazena na variável

   cout << "Meu nome é " << nome << endl;

    return 0;
}