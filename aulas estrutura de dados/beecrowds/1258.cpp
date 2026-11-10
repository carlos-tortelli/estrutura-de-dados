#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Lista{
    string nome;
    string cores;
    string tam;
};

bool ordena(const Lista &a, const Lista &b){
    return (a.cores < b.cores) ||
    (a.cores == b.cores && a.tam > b.tam) ||
    (a.cores == b.cores && a.tam == b.tam && a.nome < b.nome);
}

bool primeiro=true;

int main(){
    int N;
    while(true){
    cin >> N;
        if(N==0){
            break;
        }
        else{
            vector<Lista> lista;
        
            for(int i=0; i<N;i++){
                Lista L;
                getline(cin >> ws, L.nome);
                cin >> L.cores >> L.tam;
                lista.push_back(L);
                
            }
        
            sort(lista.begin(), lista.end(), ordena);
        
            if(!primeiro) cout << endl;
                primeiro = false;
        
            for(int i=0;i<N;i++){
                cout << lista[i].cores << " " << lista[i].tam << " " << lista[i].nome;
                cout << endl;
            }
        }
    }


    return 0;
}