//ordenação de structs com multiplas ordens
#include <iostream>
#include <algorithm>

using namespace std;

struct aluno{
    int matricula;
    string nome;
    float nota;
};

bool ordena(const aluno &a, const aluno &b){
/*
    (>) é ordem decrescente
    (<) é ordem crescente
    1º criterio: ordena em ordem decrescente
    2º criteiro: se as notas forem iguais ordena em ordem crescente por nome
    3º criteiro: se as notas e os nomes forem iguais ordana pela matricula em ordem crescente;

*/
    return (a.nota > b.nota) || // primeiro criterio
        (a.nota == b.nota && a.nome < b.nome) || //segundo criteiro
        (a.nota == b.nota && a.nome == b.nome && a.matricula < b.matricula); //terceiro criteiro
    
}

const int NA = 5; //alunos

int main(){
    aluno turma[NA] = {
        {909090, "Joao Carlos", 9.7},  //0
        {808080, "Ana Carolina", 8.5}, //1
        {707070, "Rose", 8.5},         //2
        {606060, "Antonella", 8.5},    //3
        {505050, "José Ildo", 7.1}     //4
    };
    
    sort(turma, turma + NA, ordena);

      //Exibir o vetor
    for(int i=0;i<NA;i++){
        cout << "Matricula: " << turma[i].matricula << ", ";
        cout << "Nome: " << turma[i].nome << ", ";
        cout << "Nota: " << turma[i].nota << ".\n";
    
    }


    return 0;
}