//Exemplo de operador ternário
#include <iostream>

using namespace std;

int main(){

    double a,b;

    cout << "Informe dois valores: ";
    cin >> a >> b;
                    // Condição ? Valor se TRUE : Valor se FALSE
    double maior = (a > b ? a :b);

    cout << "Maior: " << maior << endl;

    return 0;
}