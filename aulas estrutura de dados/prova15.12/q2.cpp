#include <iostream>
#include <vector>
#include <iomanip>
#include <algorithm>

using namespace std;

struct Equipe{
    string E; //nome
    int P; //pontos
    int V; //Numero de vitorias
    int SV; //qtd de sets ganhos
    int SP; //qtd de sets perditos >0
};

bool ordena(const Equipe &a, const Equipe &b){
    return a.P > b.P ||
    a.P == b.P && a.V > b.V ||
    a.P == b.P && a.V == b.V && ((a.SV - a.SP) > (b.SV - b.SP)) ||
    a.P == b.P && a.V == b.V && ((a.SV - a.SP) == (b.SV - b.SP)) && a.E < b.E;
};

int main(){
    
    int N;
    cin >> N;
    if(N <= 0){
        return 0;
    }

    vector<Equipe>equipe(N);

    int setsGanhos = 0;

    for(int i=0;i<N;i++){

        cin >> equipe[i].E
        >> equipe[i].P
        >> equipe[i].V
        >> equipe[i].SV
        >> equipe[i].SP;

    }

    sort(equipe.begin(), equipe.end(), ordena);

    for(int i=0;i<N;i++){
        cout << i + 1 << "° - " << equipe[i].P << " " << equipe[i].E << endl;

    }
    cout << "Mais sets vencidos: " << endl;
    cout << "Menos sets perdidos: " << endl;
    cout << "Quantidade de equipes com razão de sets >= 1.5: " << endl;

    return 0;
}