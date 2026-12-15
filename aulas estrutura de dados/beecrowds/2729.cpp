
#include <iostream>
#include <list>
#include <algorithm>
#include <sstream>
#include <string>

using namespace std;

int main() {

    int x;
    cin >> x;
    cin.ignore();

    string linha;
    string produto;

    for (int i = 0; i < x; i++) {

        list<string> compras;

        getline(cin, linha);

        stringstream ss(linha);

        while (ss >> produto) {
        if(find(compras.begin(),compras.end(),produto) == compras.end()){
            compras.push_back(produto);
        }
    }
    compras.sort();
bool primeiro = true;

for (auto n : compras) {
    if (!primeiro) {
        cout << " ";
    }

    cout << n;
    primeiro = false;
}

cout << endl;
    }

    return 0;
}
