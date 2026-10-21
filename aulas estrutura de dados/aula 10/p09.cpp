#include <iostream>

using namespace std;

int main(){
    /*
    Declaramos um ponteiro e apontamos para um espaço
    de memoria que armazenara um int.
    Neste caso, a unica forma de acessar esse endereço é 
    via ponteiro, pois nao temos um nome de variavel atrelado
    aquele endereço de memoria.
    */

    int *p = new int; //Aloca
    *p = 0;

    cout << p << " <-endereço  |  valor-> " << *p << endl;
    delete p; //Desloca

    //Cuidado!!!!!!!!!!!!!!!!
//exemplo de vazamento de memoria!!!!!!!!!!!!!
// se trocarmos o ponteiro, o endereço de memoria fica perdido;
    int a =5;
    int *p1 =&a;

    int *p2 = new int;
    *p2 = 35;
    //*p2 = *p1
    p2 = p1;

    cout << a << " | " << *p1 << " | " << *p2 << endl;

    return 0;
}