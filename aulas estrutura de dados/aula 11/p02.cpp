#include <iostream>
#include <vector>

using namespace std;

int main(){
    int n;
    cin >> n;
    vector<string> v(n); //tamanho (minimo)

    for(int i=0; i<n;i++){
        cin >> v[i];
    }
    cout << "Tamanho: " << v.size() << " | Capacidade: " << v.capacity() << endl;

    v.push_back("outro valor");
    v.push_back("mais um outro valor");

    cout << "Tamanho: " << v.size() << " | Capacidade: " << v.capacity() << endl;

    return 0;
}