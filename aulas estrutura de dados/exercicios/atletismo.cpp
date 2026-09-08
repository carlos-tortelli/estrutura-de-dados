#include <iostream>

using namespace std;

int main(){

    int N;
    cout << "Digite a quantidade de atletas: " << endl;
    cin >> N;

    for(int i=0; i <= N; i++){
        float tempo;
        cout << "Digite as tempo de cada atleta: " << N << endl;
        cin >> tempo;

        if(tempo < 11){
            cout << "Execelente: " << N << " Atletas" << endl;
        }
        else if(tempo >=11 <12){
            cout << "Bons: " << N << " Atletas"<< endl;
        }
        else if(tempo >=12){
            cout << "Precisam Melhorar: " << N << " Atletas"<< endl;
        }

    }

    return 0;
}