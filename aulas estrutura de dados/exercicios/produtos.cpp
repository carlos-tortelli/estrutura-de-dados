#include <iostream>
#include <algorithm>
#include <iomanip>

using namespace std;

struct Produto {
    string nome;
    float preco;
    int quantidade;
};

bool ordena1(const Produto &a, const Produto &b){
    return (a.nome < b.nome);  // primeiro criterio
}

bool ordena2(const Produto &a, const Produto &b){
    return (a.preco < b.preco);  // segundo criterio
}

bool ordena3(const Produto &a, const Produto &b){
    return (a.quantidade < b.quantidade);  // terceiro criterio
}

int main(){
    int N = 0;
    cin >> N;
    Produto *produtos = new Produto[N];
    for(int i = 0; i < N; i++){
        cin >> produtos[i].nome;
        cin >> produtos[i].preco;
        cin >> produtos[i].quantidade;
    }
    cout << "selcione a opcao de ordenacao: " << endl;
    cout << "1 - Ordenar por nome" << endl;
    cout << "2 - Ordenar por preco" << endl;
    cout << "3 - Ordenar por quantidade" << endl;
    int opcao;
    cin >> opcao;

    switch(opcao){
      case 1:
        sort(produtos, produtos + N, ordena1);
        break;
      case 2:
        sort(produtos, produtos + N, ordena2);
        break;
      case 3:
        sort(produtos, produtos + N, ordena3);
        break;
      default:
        cout << "Opcao invalida!" << endl;
    }

    for(int i = 0; i < N; i++){
        cout << fixed << setprecision(2) 
        << produtos[i].nome << " "
        << "Valor: R$ " << produtos[i].preco << " "
        << "Quantidade: " << produtos[i].quantidade << endl;
    }

    return 0;
}