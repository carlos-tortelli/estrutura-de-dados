/*
Uso de filas com struct
*/

#include <iostream>
#include <queue>

using namespace std;

struct pessoa{
    string nome, email;
};

int main(){

    queue<pessoa> fila;
    pessoa aux;
    /*
    A variavel aux servira somente para coletar as informaçoes vindas do teclado(leitura).
    Em cada iteração do laço de repetição, este valor mudara.
    Os dados serao salvos na fila utilizando push aux
    */

        //leitura e inserçã dos dados da fila
    while(true){
        cout << "Digite um nome ou FIM para sair: " << endl;
        getline(cin, aux.nome);
        if(aux.nome == "FIM"){
            cout << "Voce resouveu sair. Até logo!" << endl;
            break;
        }

        cout << "Digite seu email: " << endl;
        getline(cin, aux.email);
        fila.push(aux);

        cout << "T: " << fila.size() << endl;
    }

    //remover os valores da fila
    while(!fila.empty()){ //fila.size()>0
        cout << fila.front().nome << " " << fila.front().email << endl;
        fila.pop();
    }

    return 0;
}
