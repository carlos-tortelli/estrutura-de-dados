//exemplo 2 de matrizes
#include <iostream>

using namespace std;

int main(){
    const int NL = 4, NC = 3;
    float m[NL][NC]{
       // 0    1    2 
        {1.5, 0.4, 0.1},  //0
        {6.6, 0.1, 8.2},  //1
        {3.9, 1.6, 5.5},  //2
        {6.8, 3.0, 0.5}}; //3

        for(int i=0; i<NL; i++){// i vai servir para as linhas
            for(int j =0; j <NC; j++){ // j para as colunas
                //cout << m[i][j] << "\t";
                cout << "i: " << i << " -j: " << j << m[i][j] << endl;
            }
        }

    return 0;
}