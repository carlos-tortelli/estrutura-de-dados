#include <iostream>
#include <iomanip>
#include <algorithm>
#include <numeric>

using namespace std;

int main(){

    int qtd;
    cin >> qtd;
    int N1, D1, N2, D2 = 0;
    int numerador, denominador;
    char operador, barra1, barra2;

    for(int i = 0; i <qtd; i++){
        cin >> N1 >> barra1 >> D1 >> operador >> N2 >> barra2 >> D2;

        if(operador == '+'){
            numerador = N1*D2 + N2*D1;
            denominador = D1*D2;
            cout << numerador << " = " << denominador << endl;
        }
        else if (operador == '-'){
            numerador = N1*D2 - N2*D1;
            denominador = D1*D2;
            cout << numerador << " = " << denominador << endl;
        }
        else if (operador == '*'){
            numerador = N1*N2;
            denominador = D1*D2;
            cout << numerador << " = " << denominador << endl;
        }
        else if(operador == '/'){
            numerador = N1/N2;
            denominador = D1/D2; 
            cout << numerador << " / " << denominador << endl;
        }
        
    }

    return 0;
}