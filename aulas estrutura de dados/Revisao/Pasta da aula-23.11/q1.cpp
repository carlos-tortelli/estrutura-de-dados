
#include <iostream>   // Permite utilizar cin e cout
#include <list>       // Permite utilizar a estrutura list
#include <algorithm>  // Permite utilizar a função find

using namespace std;

int main() {

    // Cria uma lista de números do tipo double, inicialmente vazia
    list<double> valores;

    // Variável que armazenará cada número digitado
    double valor;

    // Inicia um laço que será executado pelo menos uma vez
    do {

        // Lê um número digitado pelo usuário
        cin >> valor;

        // Verifica duas condições:
        // 1. O número digitado é diferente de zero
        // 2. O número ainda não existe na lista
        if (valor != 0.0 &&
            find(valores.begin(), valores.end(), valor) == valores.end()) {

            // Adiciona o número ao final da lista
            valores.push_back(valor);
        }

    // Continua solicitando números enquanto o valor for diferente de zero
    } while (valor != 0.0);


    // Exibe a quantidade de elementos armazenados na lista
    cout << "Tamanho:" << valores.size() << endl;

    // Cria uma cópia da lista original
    // Alterações em aux não modificam valores
    list<double> aux = valores;

    // Ordena a lista auxiliar em ordem crescente
    // Retorna true quando a deve aparecer antes de b
    aux.sort([](double a, double b) {
        return a < b;
    });

    // Exibe o último elemento da lista ordenada
    // Como está em ordem crescente, será o maior valor
    // ATENÇÃO: aux não pode estar vazia!
    cout << "Maior valor: " << aux.back() << endl;

    cout << "Valores: ";

    // Percorre todos os elementos da lista original
    // auto n recebe o valor de cada elemento
    for (auto n : valores) {

        // Exibe o elemento atual
        cout << n << " ";
    }

    cout << endl;

    cout << "Reverso: ";

    // Percorre a lista original de trás para frente
    // rbegin() aponta para o último elemento
    // rend() representa a posição após o percurso reverso
    // it++ avança para o próximo elemento no sentido reverso
    for (auto it = valores.rbegin(); it != valores.rend(); it++) {

        // *it acessa o valor apontado pelo iterador
        cout << *it << " ";
    }

    cout << endl;

    // Encerra o programa
    return 0;
}
