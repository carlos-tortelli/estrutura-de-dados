#include <iostream>
#include <queue>

using namespace std;

struct Paciente{
    string nome;
    int idade;
    string tipoAtendimento;
};

int main(){
    queue<Paciente>atendimentoNormal;
    queue<Paciente>atendimentoPrioritario;
    queue<Paciente>atendidos;
    Paciente aux;

    while(true){
        cout << "Digite seu nome, idade e tipo de atendimento (Normal/Prioritario) ou Fim para sair: " << endl;
        getline(cin, aux.nome);
        if(aux.nome == "Fim"){
            break;
        }
        if(aux.idade >=60){
            aux.tipoAtendimento = "Prioritario";
            atendimentoPrioritario.push(aux);
        }
        else if(aux.tipoAtendimento == "Prioritario"){
            atendimentoPrioritario.push(aux);
        }
        else{
            aux.tipoAtendimento = "Normal";
            atendimentoNormal.push(aux);
        }
    }

    return 0;
}