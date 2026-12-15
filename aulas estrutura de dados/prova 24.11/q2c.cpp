#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <iomanip>

using namespace std;

// Estrutura que armazena os dados de cada equipe
struct Equipe {
    string nome;
    int P;
    int V;
    int GF;
    int GS;
    int saldo;
};

// Função de ordenação
bool ordena(const Equipe &a, const Equipe &b){

    // Primeiro critério: maior pontuação
    if(a.P != b.P){
        return a.P > b.P;
    }

    // Segundo critério: maior número de vitórias
    if(a.V != b.V){
        return a.V > b.V;
    }

    // Terceiro critério: maior saldo de gols
    if(a.saldo != b.saldo){
        return a.saldo > b.saldo;
    }

    // Quarto critério: ordem alfabética
    return a.nome < b.nome;
}

int main(){

    int N;
    cin >> N;

    if(N <= 0){
        return 0;
    }

    // Criando o vector de equipes
    vector<Equipe> equipes(N);

    int saldoPositivo = 0;

    // Leitura dos dados
    for(int i = 0; i < N; i++){

        cin >> quoted(equipes[i].nome)
            >> equipes[i].P
            >> equipes[i].V
            >> equipes[i].GF
            >> equipes[i].GS;

        // Calculando o saldo de gols
        equipes[i].saldo = equipes[i].GF - equipes[i].GS;

        // Contando equipes com saldo positivo
        if(equipes[i].saldo > 0){
            saldoPositivo++;
        }
    }

    // Ordenando conforme os critérios
    sort(equipes.begin(), equipes.end(), ordena);

    // Inicializando com a primeira equipe
    int ataque = 0;
    int defesa = 0;

    cout << "--CLASSIFICACAO--" << endl;

    for(int i = 0; i < N; i++){

        // Imprimindo a classificação
        cout << i + 1 << " - "
             << equipes[i].nome << endl;

        // Procurando o melhor ataque
        if(equipes[i].GF > equipes[ataque].GF){
            ataque = i;
        }

        // Procurando o menor GF, conforme o enunciado
        if(equipes[i].GF < equipes[defesa].GF){
            defesa = i;
        }
    }

    cout << "Melhor ataque: "
         << equipes[ataque].nome << endl;

    cout << "Melhor defesa: "
         << equipes[defesa].nome << endl;

    cout << "Equipes com saldo positivo: "
         << saldoPositivo << endl;

    return 0;
}