#include <iostream>
#include <algorithm>
#include <iomanip>

using namespace std;

struct Medalha{
    string pais;
    int ouro;
    int prata;
    int bronze;
};


bool ordena(const Medalha &a, const Medalha &b ){
    return (a.ouro > b.ouro) ||
    (a.ouro == b.ouro && a.prata > b.prata) ||
    (a.ouro == b.ouro && a.prata == b.prata && a.bronze > b.bronze) ||
    (a.ouro == b.ouro && a.prata == b.prata && a.bronze == b.bronze && a.pais < b.pais);
}

int main(){

    int N = 0;
    cin >> N;
    Medalha medalhas[N];

    for (int i = 0; i < N; i++){
        cin >> medalhas[i].pais;
        cin >> medalhas[i].ouro;
        cin >> medalhas[i].prata;
        cin >> medalhas[i].bronze;
    }
    cout << endl;
    sort(medalhas, medalhas + N, ordena);

    for(int i=0; i<N; i++){

        cout << medalhas[i].pais << " " 
        << medalhas[i].ouro << " "
        << medalhas[i].prata << " "
        << medalhas[i].bronze << endl;
    }

    return 0;
}