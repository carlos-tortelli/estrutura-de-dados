/*
Tamanho e capacidade sao coisas diferentes;

Size = A quantidade de elementos
Capacity = A capacidade momentanea de elementeos 
*/

#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector<double> v;
    cout << "Digite 0 para sair\n";
    double x;

    cout << "Tamanho: " << v.size() << " | Capacidade: " << v.capacity() << endl;

    //cin >> x -> ele lê até o EOF - end of file
    // e segue a leitura enquanto for diferente de 0
    while(cin >> x && x!=0){
        v.push_back(x);
        cout << "Tamanho: " << v.size() << " | Capacidade: " << v.capacity() << endl;

    }
    

    return 0;
}