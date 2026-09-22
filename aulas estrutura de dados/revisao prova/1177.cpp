#include <iostream>

using namespace std;

int main(){
    int N =0;
    int T;
    cin >> T;
    for(int i=0; i<1000; i++){
        cout << "N[" << i << "] = " << N << endl;
        N++;
        if(N==T){
            N =0;
        }
    }
}