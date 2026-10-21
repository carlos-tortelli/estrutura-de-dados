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
    Paciente aux;
    int opcao;

    while(true){
        cout << "\n1 - Entrada de paciente" << endl;
        cout << "2 - Atendimento" << endl;
        cout << "0 - Sair" << endl;
        cout << "Escolha uma opcao: ";
        cin >> opcao;
        cin.ignore();

        if(opcao == 0){
            break;
        }
        if(opcao == 1){
            cout << "Digite o nome: ";
            getline(cin,aux.nome);

            cout << "Digite a idade: ";
            cin >> aux.idade;
            cin.ignore();

            cout << "Paciente o tipo (Prioritario/Normal): ";
            getline(cin, aux.tipoAtendimento);

            if (aux.idade >= 60 ||
                aux.tipoAtendimento == "Prioritario") {
                atendimentoPrioritario.push(aux);
                cout << "Paciente na fila prioritaria!" << endl;
            }
            else {
                atendimentoNormal.push(aux);
                cout << "Paciente na fila normal!" << endl;
            }
        }
        else if (opcao == 2) {
            if (!atendimentoPrioritario.empty()) {
                cout << "Proximo Paciente: "
                     << atendimentoPrioritario.front().nome
                     << endl;

                atendimentoPrioritario.pop();
            }
            else if (!atendimentoNormal.empty()) {
                cout << "Proximo Paciente: "
                     << atendimentoNormal.front().nome
                     << endl;

                atendimentoNormal.pop();
            }
            else {
                cout << "Nao ha paciente aguardando atendimento."
                     << endl;
            }
        }
        else {
            cout << "Opcao invalida!" << endl;
        }
        
    }

    return 0;
}