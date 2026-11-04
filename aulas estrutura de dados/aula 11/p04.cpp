#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    vector<string> v;
    v.push_back("A");
    v.push_back("B");
    v.push_back("C");
    v.push_back("D");
    v.push_back("E");
    v.push_back("F");
    v.push_back("G");
    v.push_back("H");
    v.push_back("I");

    auto it = find(v.begin(), v.end(), "F"); //Find da lib algorithm
    //A função find reetorna a primeira ocorrencia

    /*
    se a função find retornar o mesmo endereço do end()
    significa que percorreu todo o vector e nao encontrou o elemento procurado;
    */
    if(it == v.end()){//nao exeiste o elemento buscado
        cout << "Not found\n";
    }
    else{ //encontrou
        v.insert(it, "Z");
        //insere a string 'Z' na posição it
    }

    for(auto n:v){
        cout << n << endl;
    }

    v.clear();//deleta todo o conteudo do vector
    cout << "Tamanho: " << v.size() << " | Capacidade: " << v.capacity() << endl; 


    return 0;
}