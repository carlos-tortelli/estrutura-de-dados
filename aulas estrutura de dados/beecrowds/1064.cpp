#include <iostream>
#include <iomanip>

using namespace std;

int main (){

    int X = 6;
    int Y = 0;
    float soma = 0.0;

    for(int i =0; i < 6; i++){
        double N;
        cin >> N;


        if(N > 0){
            soma += N;
            Y++;
        }
    }
    if (Y > 0){
        float media = soma / Y;
        cout << Y << " valores positivos\n";
        cout << fixed << setprecision(1) << media << endl;

    }
    return 0;
}