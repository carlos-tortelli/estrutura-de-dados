#include <iostream>
#include <algorithm>

using namespace std;

int main(){
    
    int par[5];
    int impar[5];

    int CP = 0;
    int CI =0;

    int N;
    for(int i=0; i<15;i++){
        cin >> N;
        if(N%2==0){
            par[CP] = N;
            CP++;
            if(CP==5){
                for(int j=0;j<5;j++){
                    cout << "par[" << j << "] = " << par[j] << endl;
                }
                CP=0;
            }
        }else{
            impar[CI] = N;
            CI++;
            if(CI==5){
                for(int j=0;j<5;j++){
                    cout << "impar[" << j << "] = " << impar[j] << endl;
                }
                CI=0;
            }
        }
    }


    return 0;
}