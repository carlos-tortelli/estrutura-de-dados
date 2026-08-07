
#include <iostream>

using namespace std;

int main(){

    int dia;
    cout << "digite o dia da semana em numero (1-7): ";
    cin >> dia;

    switch (dia)
    {
    case 1:
        cout << "Segunda-Feira\n";
        break;
    
    case 2:
        cout << "STerça-feira\n";
        break;

    case 3:
        cout << "Quarta-Feira\n";
        break;

    case 4:
        cout << "Quinta-Feira\n";
        break;

    case 5:
        cout << "Sexta-Feira\n";
        break;

    case 6:
        cout << "Sabado\n";
        break;

    case 7:
        cout << "Domingo\n";
        break;
    
    default:
    cout << "Numero invalido. Por favol, insira um numero ente 1 e 7." << endl;
    }

    return 0;
}