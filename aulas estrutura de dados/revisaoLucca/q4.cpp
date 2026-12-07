/*
Exercício 4 — Calculadora utilizando pilha
Foco: stack, operações matemáticas e tratamento de casos especiais

Desenvolva um programa que simule uma calculadora baseada em pilha, semelhante ao exercício WARMUP.txt do teu Git.

O programa deverá receber um número inteiro N, indicando quantos comandos serão executados.

Comandos disponíveis:
Comando    Operação
PUSH X    Insere X no topo
ADD    Retira dois valores, soma e empilha o resultado
SUB    Retira dois valores, calcula segundo − primeiro e empilha o resultado
MUL    Retira dois valores, multiplica e empilha o resultado
PRINT    Exibe e remove o valor do topo

Regra adicional para treinamento: antes de executar operações, verificar se a pilha 
possui elementos suficientes. Se não possuir, imprimir ERRO e manter a pilha inalterada.

Entrada
9
PUSH 10
PUSH 4
SUB
PUSH 3
MUL
PRINT
PUSH 5
ADD
PRINT


Saída esperada
18
ERRO
5

Desafio principal: lembrar que top() consulta, enquanto pop() remove e não retorna o valor. 
A subtração exige atenção à ordem dos operandos.
*/

#include <iostream>
#include <stack>
using namespace std;

int main(){

    int n;

    stack<int> pilha;

    for (int i = 0; i < n; i++)
    {
        string comando;

        cin >> comando;

        if (comando == "PUSH")
        {
            int valor;

            pilha.push(valor);
        }

        if (comando == "ADD")
        {
            if(pilha.size() < 2){
                cout << "ERRO" << endl;
                continue;
            }   

            int aux1;
            int aux2;

            aux1 = pilha.top();
            pilha.pop();

            aux2 = pilha.top();
            pilha.pop();

            pilha.push(aux1 + aux2);
        }

        if (comando == "SUB")
        {
            if(pilha.size() < 2){
                cout << "ERRO" << endl;
                continue;
            }   

            int aux1;
            int aux2;

            aux1 = pilha.top();
            pilha.pop();

            aux2 = pilha.top();
            pilha.pop();

            pilha.push(aux2 - aux1);
        }

        if (comando == "MUL")
        {
            if(pilha.size() < 2){
                cout << "ERRO" << endl;
                continue;
            }   

            int aux1;
            int aux2;

            aux1 = pilha.top();
            pilha.pop();

            aux2 = pilha.top();
            pilha.pop();

            pilha.push(aux1 * aux2);
        }

        if (comando == "PRINT")
        {
            if(pilha.size() < 1){
                cout << "ERRO" << endl;
                continue;
            }   

            cout << pilha.top() << endl;

            pilha.pop();
        }

        else{
            continue;
        }   
        
    }
    

    return 0;
}