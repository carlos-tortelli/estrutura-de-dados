#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct produtos {
    string NOME;
    double PRECO;
    int VENDAS;
    int AVALIACAO;
    double FRETE;
};

bool comparar(const produtos& a, const produtos&b){
    if (a.AVALIACAO != b.AVALIACAO) {
        return a.AVALIACAO > b.AVALIACAO;
    };
    if (a.VENDAS != b.VENDAS) {
        return a.VENDAS > b.VENDAS;
    };
    if ((a.PRECO + a.FRETE) != (b.PRECO + b.FRETE)){
        return (a.PRECO + a.FRETE) < (b.PRECO + b.FRETE);
    };

    return a.NOME < b.NOME;
};

int main(){

    int N;
    cin >> N;

    vector<produtos> produto(N);

    for(int i = 0; i < N; i++){
        cin >> produto[i].NOME >> produto[i].PRECO >> produto[i].VENDAS >> produto[i].AVALIACAO >> produto[i].FRETE;
    };

    sort(produto.begin(), produto.end(), comparar);

    for(int i = 0; i < N; i++){
        cout << produto[i].NOME << ", " << produto[i].AVALIACAO << endl;
    };

    return 0;
}
