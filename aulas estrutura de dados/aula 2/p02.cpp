// define o tamanho do vetor de forma dinamoica
#include <iostream>

using namespace std;

int main(){
    int n;
    cout << "Informe o tamanho do vetor: \n";
    cin >> n;
    string vet[n];

    cout << "Informe " << n << " Valores \n";
for(int i=0; i < n; i++){
        cin >> vet[i];
    }

cout << " Valores \n";
for(int i=0; i < n; i++){
        cout << i << ": " << vet[i] << endl;
    }

    return 0;
}