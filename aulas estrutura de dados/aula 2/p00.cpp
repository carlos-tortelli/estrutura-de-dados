//primeiro exemplo de array unidimensional
#include <iostream>

using namespace std;

int main(){

    int vet [6];
    cout << "informe 6 valores: \n";

for(int i = 0; i < 6; i++){
    cin >> vet[i];
}
    cout << "valores: \n";
for(int i = 0; i < 6; i++){
    cout << vet[i] << ", ";
}
    cout << "imprimir na ordem reversa: \n";
for(int i = 5; i >= 0; i--){
    cout << vet[i] << ", ";
}
    cout << "imprimir os valores e o indice: \n";
for(int i = 0; i < 6; i++){
    cout << "vet[" << i << "] = " << vet[i] << endl;
}
    return 0;
}