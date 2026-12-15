#include <iostream>
#include <list>
#include <iomanip>

using namespace std;

int main(){

    // Criando os dois containers
    list<int> positivos;
    list<int> negativos;

    int x;

    // Variáveis para acumular as somas
    double somaPositivos = 0;
    long long somaNegativos = 0;

    // Recebe valores até digitar zero
    while(cin >> x && x != 0){

        if(x > 0){
            positivos.push_back(x);
            somaPositivos += x;
        }
        else{
            negativos.push_back(x);
            somaNegativos += x;
        }
    }

    // Ordenação crescente
    positivos.sort();

    // Ordenação decrescente
    negativos.sort(greater<int>());

    // Calculando a média dos positivos
    double media = 0;

    if(!positivos.empty()){
        media = somaPositivos / positivos.size();
    }

    // Imprimindo as quantidades
    cout << "Quantidade de positivos: " << positivos.size() << endl;
    cout << "Quantidade de negativos: " << negativos.size() << endl;

    // Imprimindo os positivos
    cout << "Positivos: ";

    for(auto n : positivos){
        cout << n << " ";
    }
    cout << endl;

    // Imprimindo os negativos
    cout << "Negativos: ";

    for(auto n : negativos){
        cout << n << " ";
    }
    cout << endl;

    // Imprimindo a média com duas casas decimais
    cout << fixed << setprecision(2);
    cout << "Media dos positivos: " << media << endl;

    // Imprimindo a soma dos negativos
    cout << "Soma dos negativos: " << somaNegativos << endl;

    return 0;
}