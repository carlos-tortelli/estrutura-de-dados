/* 
Exercício 2 — Cadastro e classificação de alunos
Foco: struct, vector e ordenação com múltiplos critérios

Uma universidade deseja organizar a classificação dos alunos de uma turma.

O programa deverá ler um número N, seguido dos dados de cada 
aluno: nome (sem espaços), nota final e quantidade de faltas.

Requisitos:
Criar uma struct Aluno contendo nome, nota e faltas.
Armazenar os alunos em um vector<Aluno>.
Ordenar os alunos pela maior nota primeiro.
Em caso de empate na nota, priorizar o aluno com menos faltas.
Se ainda houver empate, ordenar os nomes alfabeticamente.
Exibir a classificação final.
Entrada
5
Carlos 8.5 2
Andre 9.0 4
Bruno 8.5 1
Ana 9.0 2
Pedro 7.0 0


Saída esperada
CLASSIFICACAO
1 - Ana 9.0 2
2 - Andre 9.0 4
3 - Bruno 8.5 1
4 - Carlos 8.5 2
5 - Pedro 7.0 0

Desafio principal: construir a função bool ordena(const Aluno &a, const Aluno &b) 
sem consultar um exemplo.
*/

#include <iostream>
#include <list>
#include <algorithm>
#include <vector>
using namespace std;

struct alunos{
    string nome;
    double nota;
    int faltas;
};

bool ordena(const alunos &a, const alunos &b){
    return (a.nota > b.nota
            || a.nota == b.nota && a.faltas < b.faltas
            || a.nota == b.nota && a.faltas == b.faltas && a.nome < b.nome );
}

int main(){

    vector<alunos> listaAlunos;

    int n;

    cin >> n;

    for (int i = 0; i < n; i++)
    {
        alunos aluno;

        cin >> aluno.nome >> aluno.nota >> aluno.faltas;

        listaAlunos.push_back(aluno);
    }
    
    int tamanhoLista = listaAlunos.size();

    int total = 0;

    for (int x = 0; x < tamanhoLista; x++)
    {
        total = total + listaAlunos[x].nota;
    }
    
    double media = total / tamanhoLista;

}