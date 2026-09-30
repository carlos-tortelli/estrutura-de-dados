#include <iostream>
#include <stack>

using namespace std;

int main(){
    string s;

    getline(cin, s);

    stack<char> pilha;

    bool correta = true;

    for(char c : s){
        if(c == '(' || c == '[' || c == '{'){
            pilha.push(c);
        }

        else if(c == ')' || c == ']' || c == '}'){

            if(pilha.empty()){
                correta = false;
                break;
            }

            char topo = pilha.top();

            if(c == ')' && topo != '('){
                correta = false;
                break;

            }else if(c == ']' && topo != '['){
                correta = false;
                break;

            }else if(c == '}' && topo != '{'){
                correta = false;
                break;
            }

            pilha.pop();
        }
    }

    if(!pilha.empty()){
        correta = false;
    }

    if(correta){
        cout << "Bem formada" << endl;

    }else{
        cout << "Mal formada" << endl;
    }

    return 0;
}