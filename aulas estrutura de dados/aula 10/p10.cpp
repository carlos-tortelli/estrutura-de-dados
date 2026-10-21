//alocação dinamica de memoria de vetores
#include <iostream>

using namespace std;

int main(){
    
    float *v =new float[5]; //Aloca um array de 5 floats
    float soma = 0;
    for(int i=0; i<5; i++){
        cin >> v[i];
        soma += v[i];
    }

    cout << "soma: " << soma << endl;
    delete[] v; // deleta o array

    return 0;
}