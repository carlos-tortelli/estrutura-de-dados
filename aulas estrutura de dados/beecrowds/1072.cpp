#include <iostream>

using namespace std;

int main(){
    int X;
    cin >> X;

    int Y = 0;
    int Z = 0;

    for(int i = 0; i < X; i++){
        int N;
        cin >> N;
         if(N >= 10 && N <= 20){
            Y++;
         }
            else{
                Z++;
            }
    }
    cout << Y << " in\n";
    cout << Z << " out\n";
    return 0;
}