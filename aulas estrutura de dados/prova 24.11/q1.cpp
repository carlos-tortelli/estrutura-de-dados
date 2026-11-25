#include <iostream>
#include <algorithm>
#include <list>
#include <iomanip>

using namespace std;

int main(){
    list<int> iniciantes;
    list<int> veteranos;
    list<int> valores;
    int x;
    
    do{
        cin >> x;
        valores.push_back(x);
        
        if(x >0 && x < 1000 &&
            find(iniciantes.begin(), iniciantes.end(), x) == iniciantes.end()){
                iniciantes.push_back(x);
            }

            if(x >= 1000 &&
                find(veteranos.begin(), veteranos.end(), x) == veteranos.end()){
                    veteranos.push_back(x);
                }
            }while(x > 0.0);
            
        float media = count(valores.begin(), valores.end(), x)/valores.size();

        cout << "--RESULTADOS--" << endl;
        cout << "Jogadores Iniciantes: " << iniciantes.size() << endl;
        cout << "Jogdores Veteranos: " << veteranos.size() << endl;
        
        list<int> aux1 = iniciantes;
        list<int> aux2 = veteranos;

        aux1.sort([](double a, double b) {
            return a < b;
        });
        
        aux2.sort([](double a, double b) {
            return a > b;
        });
        
        cout << "XP iniciantes (crescente): ";
        for (auto n : aux1) {
        cout << n << " " ;
        }
        cout << endl;
        cout << "XP veteranos (decrescente): " ;
            for (auto n : aux2) {
            cout << n << " ";
        }
        cout << endl;
        cout << fixed << setprecision(2) << "Media Global de XP: " << media << endl;
        cout << "Maior XP iniciante: " << aux1.back() << endl;
        cout << "Menor XP iniciante: " << aux1.front() << endl;
        cout << "Maior XP veterano: " << aux2.front() << endl;
        cout << "Menor XP veterano: " << aux2.back() << endl;
        
    return 0;
}