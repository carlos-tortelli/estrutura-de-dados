#include <iostream>

using namespace std;

//como estamos mudando o vetor de referencia, altera o original.
void dobrar(int v[], int tamanho){
    for(int i=0; i<tamanho; i++){
         v[i] = v[i]*2;
    }
}

int main(){
    int vet[3]{1,2,3};
    dobrar(vet,3);//vetores o envio é sempre por referencia;

    for (int i=0; i<3; i++){
        cout << vet[i] << " " << endl;
    }

    return 0;
}