#include <iostream>
#include <algorithm>
#include <iomanip>

using namespace std;

struct Carro {
   string modelo;
    float valor;
    int ano;
};

bool ordena(const Carro &a, const Carro &b){
    return (a.valor > b.valor) || // primeiro criterio
    (a.valor == b.valor && a.ano < b.ano) || //segundo criteiro
    (a.valor == b.valor && a.ano == b.ano && a.modelo < b.modelo); //terceiro criteiro
}


int main(){
   
    int N=0;
    cin >> N;
    Carro *carros = new Carro[N];
    for(int i =0; i<N;i++){
        cin >> carros[i].modelo;
        cin >> carros[i].valor;
        cin >> carros[i].ano;
    }
    cout << "============================================" << endl;

    sort(carros, carros + N, ordena);

    for(int i=0;i<N;i++){
        cout << fixed << setprecision(2) 
        << carros[i].modelo << " "
        << carros[i].valor << " "
        << carros[i].ano << endl;
    }


    return 0;
}