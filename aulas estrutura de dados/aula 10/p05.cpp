//exemplo de ponteiros com vetores
#include <iostream>

using namespace std;

int main(){
    
    int vetor[3]={10,20,30};
    //o nome do array é o endereço do seu primeiro elemento do vetor
    cout << vetor << endl;
    
    int *p;
    p =vetor; //p= &v[0]; // para arrays nao precisa do '&' 

    cout << p << " | " << *p << endl;
    p++; // anda as casas dentro do vetor
    cout << p << " | " << *p << endl;
    p++;
    cout << p << " | " << *p << endl;



    return 0;
}