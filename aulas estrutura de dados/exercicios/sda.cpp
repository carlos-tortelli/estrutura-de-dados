#include <iostream>
#include <stack>

using namespace std;

int main(){
    
    string comando;
    stack<string> fila;

    while(true){
        cout << "Comandos:\n";
        cout << "ESCREVER: para adicionar uma palavra ao historico." << endl;
        cout << "DESFAZER: para remover a ultima palavra escrita." << endl;
        cout << "ATUAL: para mostrar a ultima paavra escrita." << endl;
        cout << "ENCERRAR: para encerrar e imprimir a lista completa" << endl;
        
        cin >> comando;
         for (char &c : comando){
        c = toupper(c);
        }
        if(comando == "ESCREVER"){
            string X;
            cout << "digite a palavra" << endl;
            cin >> X;
            fila.push(X);
        }
        if(comando == "DESFAZER"){
            fila.pop();
        }
        if(comando == "ATUAL"){
            if(fila.empty()){
                cout << "Fila vazia!" << endl;
            }else{
            cout << fila.top() << endl;
            }
        }
        if(comando == "ENCERRAR"){
            while(!fila.empty()){
                cout << fila.top() << " | "; fila.pop();
                break;
            }
        }
    }

    

    return 0;
}