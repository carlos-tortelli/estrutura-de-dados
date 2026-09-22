#include <iostream>
#include <algorithm>
#include <iomanip>

using namespace std;

bool ordenarDecrescente(float a, float b){
    return a > b;
}

bool ordenarCrescente(float a, float b){
    return a < b;
}

int main(){

    int dias;
    int baixoConsumo = 0;
    int consumoModerado = 0;
    int consumoElevado = 0;
    double total = 0;

    cin >> dias;

    float consumos[dias];

    for(int i = 0; i < dias; i++){
        cin >> consumos[i];
    };

    for (int i = 0; i < dias; i++){
        total += consumos[i];
        if(consumos[i] < 10){
            baixoConsumo += 1;
        }
        else if(consumos[i] <= 25){
            consumoModerado += 1;
        } else if(consumos[i] > 25){
            consumoElevado +=1;
        };
    };

    sort(consumos, consumos + dias, ordenarCrescente);

    cout << "Dias com Baixo Consumo: " << baixoConsumo << endl;
    cout << "Dias com Consumo Moderado: " << consumoModerado << endl;
    cout << "Dias com Consumo Elevado: " << consumoElevado << endl;
    cout << "Menor consumo: " << consumos[0] << " kWh" << endl;

    sort(consumos, consumos + dias, ordenarDecrescente);

    cout << "Maior consumo: " << consumos[0] << " kWh" << endl;

    cout << fixed << setprecision(3);

    cout << "Média diária de consumo: " << total / dias << " kWh" << endl;

    return 0;
}
