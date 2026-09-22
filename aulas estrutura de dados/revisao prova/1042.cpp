#include <iostream>
#include <algorithm>

using namespace std;

bool ordena(const int &a, const int &b){
    return  a < b;
}

int main(){
  int A, B, C;
  cin >> A >> B >> C;
  int original [3] = {A, B, C};
  int ordenado [3] = {A, B, C};
 
  sort(ordenado, ordenado + 3, ordena);

    for(int i=0;i<3;i++){
        cout << ordenado[i] << endl;
    }
    cout << endl;
    for(int i=0;i<3;i++){
        cout << original[i] << endl;
    }

  

    return 0;
}