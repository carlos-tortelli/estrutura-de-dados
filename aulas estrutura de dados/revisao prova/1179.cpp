#include <iostream>

using namespace std;

int main() {

    int par[5];
    int impar[5];
    int contadorPar = 0;
    int contadorImpar = 0;
    int numero;

    for (int i = 0; i < 15; i++) {
        cin >> numero;
        if (numero % 2 == 0) {
            par[contadorPar] = numero;
            contadorPar++;
            if (contadorPar == 5) {
                for (int j = 0; j < 5; j++) {
                    cout << "par[" << j << "] = " << par[j] << endl;
                }
                contadorPar = 0;
            }
        } else {
            impar[contadorImpar] = numero;
            contadorImpar++;
            if (contadorImpar == 5) {
                for (int j = 0; j < 5; j++) {
                    cout << "impar[" << j << "] = " << impar[j] << endl;
                }
                contadorImpar = 0;
            }
        }
    }

    // Primeiro imprime o que sobrou dos ímpares
    for (int i = 0; i < contadorImpar; i++) {
        cout << "impar[" << i << "] = " << impar[i] << endl;
    }

    // Depois imprime o que sobrou dos pares
    for (int i = 0; i < contadorPar; i++) {
        cout << "par[" << i << "] = " << par[i] << endl;
    }

    return 0;
}