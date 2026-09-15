int fatorial(int num){
    int aux = 1;
    for(int i=2; i<=num; i++){
        aux = aux * i; //aux*=i
    }
    return aux;
}

bool primo (int num){

    if(num <= 1){
        return false;
    }
    for(int i=2; i<num; i++){
        if(num % i == 0){
            return false;
        }
    }

    return true;
}