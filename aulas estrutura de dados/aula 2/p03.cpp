//define os calores no momento da declaração do vetor
#include <iostream>

using namespace std;

int main(){

    float vet[]{9.030, 3.120, 4.011, 2.333, 0.333};
    //to do: somar todos os valores desse vetor

    // 1. Criamos a variável acumuladora (precisa começar em 0!)
    float soma = 0.0;

    // 2. O laço 'for' vai passar pelos índices 0, 1, 2, 3 e 4
    for(int i =0; i < 5; i++){ 
        soma += vet[i];
    // A cada volta, pegamos o valor da posição 'i' e somamos à variável 'soma'

// (Nota: soma += vet[i] é um jeito mais curto de escrever: soma = soma + vet[i])
    }
cout << "A soma de todos os valores é: "<< soma << endl;

return 0;
}