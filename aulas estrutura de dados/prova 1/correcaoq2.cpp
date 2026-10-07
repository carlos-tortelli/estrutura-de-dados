//194227; Carlos Tortelli
/*nao consegui fazer imprimir a media(NF), 
nao soube como calcular ela fora da struct e colocar no bool de ordenação*/

#include <iostream>
#include <algorithm>
#include <iomanip>

using namespace std;

struct Aluno{
    string nome; 
    int NT;
    int NP; 
    int PROJ;
    float NF;
};

bool ordena(const Aluno &a, const Aluno &b){
    return (a.NF > b.NF) ||
    (a.NF == b.NF && a.NP > b.NP) ||
    (a.NF == b.NF && a.NP == b.NP && a.PROJ > b.PROJ) ||
    (a.NF == b.NF && a.NP == b.NP && a.PROJ == b.PROJ && a.nome < b.nome);

}

int main(){
    int N;
    cin >> N;
    Aluno alunos[N];
    for(int i=0;i<N;i++){
        cin >> alunos[i].nome 
        >> alunos[i].NT
        >> alunos[i].NP
        >> alunos[i].PROJ;
        alunos[i].NF = (alunos[i].NT + alunos[i].NP) / 2.0;
    }

    sort(alunos, alunos + N, ordena);

    for(int i=0;i<N;i++){
    cout << fixed << setprecision(2) << alunos[i].nome << " " << alunos[i].NF << endl;
    }

    return 0;
}