#include <iostream>
#include <iomanip>
#include <list>

using namespace std;

int main(){

    int N;

    list<int> positivos;
    list<int> negativos;

    double somaPosi = 0;
    double somaNega = 0;


    while(N != 0){
        cin >> N;

        if(N > 0){
            positivos.push_back(N);
            somaPosi = somaPosi + N;
        }
        else if(N < 0){
            negativos.push_back(N);
            somaNega = somaNega + N;
        }
    }

    positivos.sort();

    negativos.sort(greater<int>());

    double media = somaPosi / positivos.size();

    cout << "Tamanho do container de positivos: " << positivos.size() << endl;
    cout << "Tamanho do container de negativos: " << negativos.size() << endl;
    cout << "Valores positivos em ordem crescente: ";
            for(auto n: positivos){
                cout << n << " ";
            }
            cout << endl;
    cout << "Valores negativos em ordem decrescente: ";
            for(auto n: negativos){
                cout << n << " ";
            }
            cout << endl;
    cout << fixed << setprecision(2) << "Media dos valores positivos: " << media << endl;
    cout << "Soma dos valores negativos: " << somaNega << endl;
    cout << "Maior valor negativo: " << negativos.front() << endl;
    cout << "Maior valor positivo: " << positivos.back() << endl;

    
    return 0;
}