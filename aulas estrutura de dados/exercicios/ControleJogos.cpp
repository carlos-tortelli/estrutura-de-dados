#include <iostream>
#include <list>
#include <algorithm>
#include <iomanip>

using namespace std;

int main(){
    list<int> pontuacoes_baixas;
    list<int> pontuacoes_altas;
    int x;

    double soma = 0;
    int quantidade = 0; 
    
    do{
        cin >> x;
        if(x > 0){
            soma += x;
            quantidade++;
        }
        if(x > 0 && x < 500 &&
            find(pontuacoes_baixas.begin(), pontuacoes_baixas.end(), x) == pontuacoes_baixas.end()){
                pontuacoes_baixas.push_back(x);
            }
         if(x >= 500 &&
            find(pontuacoes_altas.begin(), pontuacoes_altas.end(), x) == pontuacoes_altas.end()){
                pontuacoes_altas.push_back(x);
            }
    }while(x > 0);
    
    double media = 0;
    if (quantidade > 0) {
        media = soma / quantidade;
    }

    pontuacoes_baixas.sort();
    pontuacoes_altas.sort(greater<int>());

    cout << "--RESULTADOS DAS PONTUAÇÔES--" << endl;
    cout << "Baixas: " << pontuacoes_baixas.size() << endl;
    cout << "Altas: " << pontuacoes_altas.size() << endl;
    cout << endl;
    cout << "Baixas: "; for(auto n: pontuacoes_baixas){ cout << n << " ";}
    cout << endl;
    cout << "Altas: "; for(auto n: pontuacoes_altas){cout << n << " ";}
    cout << endl;
    cout << "Media: " << fixed << setprecision(2) << media << endl;
   if (!pontuacoes_baixas.empty()) {
    cout << "Maior Baixa: " << pontuacoes_baixas.back() << endl;
}
if (!pontuacoes_altas.empty()) {
    cout << "Maior Alta: " << pontuacoes_altas.front() << endl;
}


    return 0;
}