//stack overflow
#include <iostream>

using namespace std;

void foo(int n){ //função recursiva
    double d;
    cout << n << " | " << &d << endl;
    foo(n+1);
}

int main(){
    foo(0);



    return 0;
}