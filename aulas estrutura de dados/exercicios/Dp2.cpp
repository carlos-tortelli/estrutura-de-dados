#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){

    /*int x;
    int num_positivos = 0;
    int num_negativos = 0;
    int soma_positivos = 0;
    int soma_negativos = 0;
    vector<int> numeros;

    for(int i =0; i < 8; i++){
    cin >> x;
    numeros.push_back(x);

        if(x > 0){
            num_positivos++;
            soma_positivos += x;
        }
        else if(x < 0){
            num_negativos++;
            soma_negativos += x;
        }
    }

    sort(numeros.begin(), numeros.end());

    cout << "Positivos: " << num_positivos << endl;
    cout << "Negativos: " << num_negativos << endl;
    cout << "Soma Positivos: " << soma_positivos << endl;
    cout << "Soma Negativos: " << soma_negativos << endl;
    cout << "Maior: " << numeros.back() << endl;
    cout << "Menor: " << numeros.front() << endl;
    */

int x;
int maior;
int menor;

for (int i = 0; i < 8; i++) {
    cin >> x;

    if (i == 0) {
        maior = x;
        menor = x;
    } else {
        // Se x for maior que o maior atual,
        // atualize a variável maior.
        if(x > maior){
        maior = x;
        }
        if(x < menor){
        menor = x;
        }

        // Se x for menor que o menor atual,
        // atualize a variável menor.
    }
}
    
    cout << "Maior: " << maior << endl;
    cout << "Menor: " << menor << endl;


    return 0;
}