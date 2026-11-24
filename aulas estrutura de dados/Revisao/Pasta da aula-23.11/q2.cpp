
#include <iostream> // Permite utilizar cin e cout
#include <stack>    // Biblioteca para utilizar pilhas
#include <string>   // Biblioteca para utilizar strings

using namespace std;

int main() {

    // Variável que armazena a quantidade de comandos
    int N;

    // Lê quantos comandos serão executados
    cin >> N;

    // Cria uma pilha de números inteiros, inicialmente vazia
    stack<int> pilha;

    // Armazena o nome do comando digitado
    string comando;

    // Repete N vezes, executando um comando por vez
    for (int i = 0; i < N; i++) {

        // Lê o comando: PUSH, ADD, SUB, MUL ou PRINT
        cin >> comando;

        // Verifica se o comando é PUSH
        if (comando == "PUSH") {

            // Cria uma variável para armazenar o número
            int x;

            // Lê o número que será inserido
            cin >> x;

            // Adiciona o número ao topo da pilha
            pilha.push(x);
        }

        // Verifica se o comando é ADD (soma)
        else if (comando == "ADD") {

            // Pega o valor do topo e guarda em a
            int a = pilha.top();

            // Remove o elemento do topo
            pilha.pop();

            // Pega o novo topo e guarda em b
            int b = pilha.top();

            // Remove esse segundo elemento
            pilha.pop();

            // Soma os dois valores e coloca o resultado no topo
            pilha.push(a + b);
        }

        // Verifica se o comando é SUB (subtração)
        else if (comando == "SUB") {

            // Guarda o valor do topo em a
            int a = pilha.top();

            // Remove o topo
            pilha.pop();

            // Guarda o segundo valor em b
            int b = pilha.top();

            // Remove o segundo valor
            pilha.pop();

            // Faz segundo - primeiro e empilha o resultado
            pilha.push(b - a);
        }

        // Verifica se o comando é MUL (multiplicação)
        else if (comando == "MUL") {

            // Guarda o topo em a
            int a = pilha.top();

            // Remove o topo
            pilha.pop();

            // Guarda o segundo valor em b
            int b = pilha.top();

            // Remove o segundo valor
            pilha.pop();

            // Multiplica os valores e empilha o resultado
            pilha.push(a * b);
        }

        // Verifica se o comando é PRINT
        else if (comando == "PRINT") {

            // Copia o valor do topo para x
            int x = pilha.top();

            // Remove o topo da pilha
            pilha.pop();

            // Exibe o valor removido
            cout << x << '\n';
        }
    }

    // Finaliza o programa
    return 0;
}
