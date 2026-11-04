//Primeiro exeplo de vector - ArrayList
#include <iostream>
#include <vector>

using namespace std;

int main(){
    
    vector<int> v; // vector de int inicialmente vazio
    cout << "size: " << v.size() << endl;
    v.push_back(10); // INSERÇÃO NO FINAL  
    v.push_back(20);
    v.push_back(30);
    v.push_back(40);
    v.push_back(50);
    v.push_back(60);
    v.push_back(70);
    v.push_back(80);

    //ACESSAR OS VALORES
    for(int i=0; i<v.size();i++){
        cout << i << ": " << v[i] << endl;
    }
    v.pop_back(); //Remove o ultimo elemtento
    cout << v.size() << endl;

    return 0;
}