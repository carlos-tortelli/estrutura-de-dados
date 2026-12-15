#include <iostream>
#include <vector>
#include <algorithm>
#include <functional>

using namespace std;

int main(){
    
    int x;
    int N;
    cin >> N;

    vector<int>pares;
    vector<int>impares;

    for(int i=0; i<N;i++){
        cin >> x;
        if(x %2 == 0){
            pares.push_back(x);
        }else{
            impares.push_back(x);
        }
    }
    sort(pares.begin(), pares.end());

    sort(impares.begin(), impares.end(), greater<int>());

    cout << endl;
        for(auto n : pares){
            cout << n << endl;
        }
        for(auto n: impares){
            cout << n << endl;
        }

    return 0;
}