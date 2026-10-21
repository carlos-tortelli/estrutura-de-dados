
#include <iostream>

using namespace std;

int main(){

    int a = 10;
    int *p =&a; // p aponta para o endereço de a
    
    int **pp; //declarou um ponteiro apontando para outro ponteiro *p --> *p

    /*
    Atribui o endereço de memoria do ponteiro P ao ponteiro de ponteiros PP
    */
    pp = &p;
    
    cout << "endereço de memoria de p: " << pp << endl; //o endereço de memoria de "p" por meio do ponteiro "pp"

    cout << "valor apontado por pp: " << *pp << endl; //o valor apontado por 'pp', que é o endereço de 'a'(valor do ponteiro p)
   
    cout << "valor dentro do endereço de memoria de p(dentro do a): " << **pp << endl; //o valor apontado duas vezes por 'pp', ou seja o valor de 'a'
    
    cout << "endereço de memoria do pp: " << &pp << endl;//o endereço de memoria onde esta armazenado o ponteiro para ponteiros pp

    return 0;
}