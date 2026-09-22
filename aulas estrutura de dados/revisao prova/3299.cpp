#include <iostream>

using namespace std;

int main() {

    string N;
    bool azar = false;

    cin >> N;

    for (int i = 0; i < N.length() - 1; i++) {

        if (N[i] == '1' && N[i + 1] == '3') {
            azar = true;
        }
    }

    if (azar) {
        cout << N << " es de Mala Suerte" << endl;
    } else {
        cout << N << " NO es de Mala Suerte" << endl;
    }

    return 0;
}