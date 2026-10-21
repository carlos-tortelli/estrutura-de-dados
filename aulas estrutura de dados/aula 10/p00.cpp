//primeiro exemplo com ponteiros
#include <iostream>

using namespace std;

int main(){

    int a = 10; // variavel do tipo inteiro
    int *p; // Ponteiro para um inteiro

    p = &a; //"p" recebe o endereço de memoria de "a"

    cout << &a << endl; // printar o endereço de memoria do "a" = 0x7ffd476f271c
    cout << p << endl; // sem o "*" = endereço de memoria (printou 0x7ffd476f271c) - de quem o ponteiro aponta 
    cout << *p << endl; // com o "*" =  valor/conteudo (printou 10)- valor apontado por p

    a = 20;
    cout << p << endl;
    cout << *p << endl;

    int b = *p/4; // variavel recebe o valor de "a" apontada por "p" e divide por 4
    cout << b << endl;

    return 0;
}