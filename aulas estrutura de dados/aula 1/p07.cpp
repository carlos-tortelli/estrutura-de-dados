//laços de repetiçao
#include <iostream>

using namespace std;

int main(){
    
    int n = 0;
    cout << "laço 'while' \n";
/* 
Realiza o teste antes de entrar no looping
-- pode acontecer de nunca executar
*/
    while (n <= 10){
        cout << n << endl;
     n ++; // n = n + 1; -incremento
    }
    
//-------------------------------------------------------------

    /*
    Realiza o teste depois da primeira execução
    - garante que pelo menos uma vez sera executado
    */
    cout << "do While: " << endl;
   // teste n = 11;
   n = 0;
    do{ // primeiro executa 
        cout << n << endl;
        n++;
    }while(n<10); // depois testa

//--------------------------------------------------------------

/*
O laço infinito: executa infinitamente ate que a 
condição do if seja verdadeira e caia no break;
*/
    n = 0;
    cout << "laço infinito\n";
    while(true){
        if(n == 5){
            break;
        }
        cout << n << endl;
        n++;
    }
//------------------------------------------------------------

/*
Três partes separadas por ';'
1º Inicialização da varavel contadora (controle);
2º Teste enquanto: Permanece no laçp enquanto esse teste for verdadeiro
3º Atualização da variavel de controle: incremento 
*/
n = 0;
cout << "laço FOR\n";
for(int i=0; i<=20; i++){
    cout << i << endl;
}

    return 0;
}