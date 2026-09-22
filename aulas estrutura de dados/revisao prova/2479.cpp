#include <iostream>
#include <algorithm>

using namespace std;

int main() {

    int N;
    cin >> N;

    string nomes[100];

    int bem = 0;
    int mal = 0;

    for (int i = 0; i < N; i++) {

        char sinal;
        string nome;

        cin >> sinal >> nome;

        nomes[i] = nome;

        if (sinal == '+') {
            bem++;
        } else {
            mal++;
        }
    }

    sort(nomes, nomes + N);

    for (int i = 0; i < N; i++) {
        cout << nomes[i] << endl;
    }

    cout << "Se comportaram: " << bem
         << " | Nao se comportaram: " << mal << endl;

    return 0;
}