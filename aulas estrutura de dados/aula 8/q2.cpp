#include <iostream>
#include <stack>
#include <vector>
#include <string>

using namespace std;

int avaliarRPN(const vector<string>& tokens){

    stack<int> pilha;

    for(string token : tokens){

        if(token == "+" || token == "-" || token == "*" || token == "/"){

            int b = pilha.top();
            pilha.pop();

            int a = pilha.top();
            pilha.pop();

            int resultado;

            if(token == "+"){
                resultado = a + b;
            }
            else if(token == "-"){
                resultado = a - b;
            }
            else if(token == "*"){
                resultado = a * b;
            }
            else{
                resultado = a / b;
            }

            pilha.push(resultado);

        }else{

            pilha.push(stoi(token));
        }
    }

    return pilha.top();
}

int main(){

    vector<string> tokens = {"2", "1", "+", "3", "*"};

    cout << avaliarRPN(tokens) << endl;

    return 0;
}