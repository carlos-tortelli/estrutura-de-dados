/*
Exercício 3 — Sistema de atendimento de mercado
Foco: fila, struct, condições e leitura de comandos

Um mercado possui um sistema que organiza os clientes por ordem de chegada.

Crie um programa utilizando queue<Cliente>.

Cada cliente possui um número de identificação e o valor total de sua compra.

O programa deverá receber comandos até que seja digitado 0.
Comando    Ação
1 ID VALOR    Adiciona um cliente ao final da fila
2    Atende e remove o primeiro cliente
3    Exibe os dados do próximo cliente
0    Encerra o programa

Requisitos adicionais: não executar front() ou pop() em uma fila vazia.
Ao final, exibir a quantidade de clientes que foram atendidos e o valor total recebido pelo mercado.
Entrada
1 101 50
1 102 80
3
2
1 103 40
2
2
0


Saída esperada
Proximo: 101
Atendido: 101
Atendido: 102
Atendido: 103

Total atendidos: 3
Total recebido: 170.00

Desafio principal: entender a diferença entre front(), back(), push() e pop(), lembrando que uma fila segue FIFO.
*/

#include <iostream>
#include <queue>
using namespace std;

struct clientes
{
    int identificador;
    double valorCompra;
};

int main()
{

    int comando;

    queue<clientes> listaClientes;

    int totalClientes = 0;
    double totalVendas = 0;

    while (cin >> comando && comando != 0)
    {

        if (comando == 1)
        {
            clientes cliente;

            cin >> cliente.identificador >> cliente.valorCompra;

            listaClientes.push(cliente);
        }

        if (comando == 2)
        {
            if (listaClientes.size() > 0)
            {
                clientes cliente = listaClientes.front();

                cout << "Atendido: " << cliente.identificador << endl;

                totalClientes++;

                //totalVendas += cliente.valorCompra;
                totalVendas = totalVendas + cliente.valorCompra;

                listaClientes.pop();
            }
        }

        if (comando == 3)
        {
            if (listaClientes.size() > 0)
            {
                clientes cliente = listaClientes.front();

                cout << "Próximo: " << cliente.identificador << endl;
            }
        }

        else
        {
            continue;
        }
    }



    return 0;
}