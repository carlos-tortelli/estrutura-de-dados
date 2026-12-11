#include <iostream>
using namespace std;

int main() {
    int x;
    int quantidade_par = 0;
    int soma_par = 0;
    int quantidade_impar = 0;
    int soma_impar = 0;

    for (int i = 0; i < 5; i++) {
        cin >> x;
        // Verificar se x é par
        if(x %2 == 0){
            quantidade_par++;
            soma_par = soma_par + x;
        }
         else{
            quantidade_impar++;
            soma_impar = soma_impar + x;
        }

    }

    cout << "Quantidade par: " << quantidade_par << endl;
    cout << "Soma par: " << soma_par << endl;
    cout << "Quantidade impar: " << quantidade_impar << endl;
    cout << "Soma impar: " << soma_impar << endl;


    return 0;
}