/*primeiro exemplo usando
fila - fifo --> first in, first out
primeiro a entrar é o primeiro a sair
*/
#include <iostream>
#include <queue> // biblioteca (container) std:queue - implementa uma fila

using namespace std;

int main(){

    queue<int> fila;
    fila.push(100);
    fila.push(200);
    fila.push(300);
    fila.push(400);
    fila.push(500);
    fila.push(600);

    
    //executa enquanto tem elementos na fila
    while(!fila.empty()){ // while(fila.size()>0)
        cout << "Tamanho da fila: " << fila.size() << endl;
        cout << "Front: " << fila.front() << endl; // primeiro elemento da fila
        cout << "Back: " << fila.back() << endl; // ultimo elemento da fila
        cout << endl;
        fila.pop();
    }

    return 0;
}