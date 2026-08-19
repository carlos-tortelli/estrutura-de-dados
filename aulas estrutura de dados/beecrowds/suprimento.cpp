#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>

using namespace std;

struct Caixa {
    double v;
    double p;
    double razao;
};

bool comparar(Caixa a, Caixa b) {
    return a.razao > b.razao;
}

int main() {
    int N;
    double W;

    cout << "insira os valores: " << endl;
    while (cin >> N >> W) {
        vector<Caixa> caixas(N);
        for (int i = 0; i < N; i++) {
            cin >> caixas[i].v >> caixas[i].p;
            caixas[i].razao = caixas[i].v / caixas[i].p;
        }

        sort(caixas.begin(), caixas.end(), comparar);

        double valor_total = 0.0;

        for (int i = 0; i < N; i++) {
            if (W == 0) break;

            if (caixas[i].p <= W) {
                valor_total += caixas[i].v;
                W -= caixas[i].p;
            } else {
                valor_total += caixas[i].v * (W / caixas[i].p);
                W = 0;
            }
        }

        cout << "Valor maximo: " << fixed << setprecision(2) << valor_total << "\n";
    }

    return 0;
}