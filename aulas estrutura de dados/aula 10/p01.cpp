//alteramos o valor do ponteiro para alterar o valor da variavel
#include <iostream>

using namespace std;

int main(){

    float n = 1.5;
    float *p =&n;

        //acessando o valor tanto pela variavel quanto pelo ponteiro
        //acesso direto e indireto
    cout << "Valor da variavel N:" << n << " " << "Valor armazenado no ponteiro: " << *p << endl;
    cout << p << endl;

    *p = 9.1; //acesso p valor armzenado pelo endereço de memoria e mudo o valor de float pelo ponteiro
    cout << n << " " << *p << endl;


    return 0;
}