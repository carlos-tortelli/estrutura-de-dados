//194227; Carlos Tortelli

#include <iostream>
#include <algorithm>
#include <iomanip>

using namespace std;

bool ordenaCrescente(float a, float b){
    return a < b;
}
bool ordenaDecrescente(float a, float b){
    return a > b;
}


int main(){

    int N;
    int Limite = 0;
    int Infracao= 0;
    int Gravissima= 0;
    double total =0;

    cin >> N;

    float velocidade[N];

    for(int i = 0; i < N; i++){
        cin >> velocidade[i];
    };

    for (int i = 0; i < N; i++){
        total +=velocidade[i];
        if(velocidade[i] <= 80.0){
            Limite++;
        }
        else if(velocidade[i] > 80.0 && velocidade[i] <= 100){
            Infracao++;
        }else{
            Gravissima++;
        }
        
    };

    sort(velocidade, velocidade + N);

    cout << "Veiculos dentro do limite: " << Limite << endl;
    cout << "Velocidade com infração media: " << Infracao << endl;
    cout << "Velocidade com infração gravissima: " << Gravissima << endl;
    cout << "Menor velocidade: " << velocidade[0] << " KM/h" << endl;
    cout << "Maior velocidade: " << velocidade[N-1] << " KM/h" << endl;
    cout << "Velocidade Media: " << total / N << " KM/h" << endl;

    sort(velocidade, velocidade + N, ordenaCrescente);
    for(int i=0; i<N; i++){
    cout << "Velocidades ordem crescente: " << velocidade[i] << "KM/h" << endl;
    }

    cout << endl;

    sort(velocidade, velocidade + N, ordenaDecrescente);
    for(int i=0; i<N; i++){
    cout << "Velocidades ordem decrescentes: " << velocidade[i] << "KM/h "<< endl;
    }


    return 0;
}


