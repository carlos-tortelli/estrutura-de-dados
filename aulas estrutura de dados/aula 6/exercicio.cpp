#include <iostream>
#include <algorithm> // sort
#include <iomanip> // setprecision

using namespace std;

bool compara(float a, float b){
    return a > b;  
}

float melhorTempo(float vet[], float N){
    return vet[0];
}

float tempoMedio(float vet[], float N){
    float somatorio = 0.0;
    for(int i=0; i<N; i++){
        somatorio = somatorio + vet[i];
    }
    return somatorio/N;
}

int main(){

    int N = 0;
    cin >> N;
    float tempos[N];
    int excelente=0;
    int bons=0;
    int melhorar=0;
    float melhor, pior, medio, soma;
    melhor = 0.0;
    pior = 0.0;
    medio = 0.0;
    soma = 0.0;

    for(int i=0; i<N; i++){
        cin >> tempos[i];
    }

    //classificação
    for(int i=0; i<N; i++){
        if(tempos[i] <11.00){
            excelente++;
        }
        else if(tempos[i] >=11.00 && tempos[i] <12.00){
            bons++;
        }
        else{
            melhorar++;
        }
        soma = soma + tempos[i]; //somando todos os tempos lidos
    }
    
    sort(tempos, tempos+N); //ordenando em ordem crescente

    
    //melhor = tempos[0]; //melhor tempo
    melhor = melhorTempo(tempos,N);
    pior = tempos[N-1]; //pior tempo
    //medio = soma/N; // pego a soma e divido pelo valor de N, pera pegar a media
    medio = tempoMedio(tempos, N);

    cout << "Excelente: " << excelente << " atletas \n";
    cout << "Bom: " << bons<< " atletas \n";
    cout << "Precisam Melhorar: " << melhorar << " atletas \n";

    cout << "Melhor Tempo: " << fixed << setprecision(2) << melhor << " Segundos \n";
    cout << "pior Tempo: " << fixed << setprecision(2) << pior << " Segundos \n";
    cout << "Tempo Medio: " << fixed << setprecision(2) << medio << " Segundos \n";
    
    sort(tempos, tempos+N, compara);// sort usando a função compara
    for(int i=0;i<N;i++){
        cout << "Tempos em ordem decrescente: " << tempos[i] << ", ";
    }

    return 0;
}