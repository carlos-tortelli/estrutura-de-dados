//ordenação de structs
#include <iostream>
#include <algorithm>

using namespace std;

struct aluno{
    int matricula;
    string nome;
    float nota;
};

bool ordena(const aluno &a, const aluno &b){
    //Ordenando a turma por nota em ordem decrescente(>)
    return a.nota > b.nota; 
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