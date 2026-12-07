#include <iostream>

using namespace std;

int main(){
    
    int numero = 10;
    int* ponteiro = &numero;
    int* ponteiroNulo = nullptr;
    

    cout << "Endereço: " << ponteiro << endl;
    cout << "Valor: " << *ponteiro << endl;
    cout << "Endereço: " << ponteiroNulo << endl;

    return 0;
}