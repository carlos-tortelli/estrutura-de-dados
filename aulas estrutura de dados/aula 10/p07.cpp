/*
Exemplo de alocação estatica de memoria (uso do static):

diferente de alocação atomatica, a alocação estatica o endereço de memoria da variavel
é estatico e o valor contido se mantem, memsmo em funçoes diferentes
*/
#include <iostream>

using namespace std;

void foo(){
    //diferente do exemplo p06.cpp
    static int n=0; //Alocação estatica
    
    n++;
    cout << &n << " | " << n << endl;
}

int main(){
    foo();
    foo();
    foo();

    return 0;
}