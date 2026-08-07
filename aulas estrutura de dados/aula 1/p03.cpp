#include <iostream>
#include <iomanip>

using namespace std;

int main(){
    
    float a,b; // duas variaveis em ponto flutuante
    cin >> a >> b;
    
    cout << "O resultado é: " << fixed << setprecision(2) << a/b << endl;
    //fixed: garantir que seja um ponto flutuante
    // setprecision: define a precisao (casas decimais)
    return 0;
}