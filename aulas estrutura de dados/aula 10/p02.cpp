//mudamos o endereço para qual o ponteiro esta apontando
#include <iostream>

using namespace std;

int main(){
    
    int a = 5, b =10, c = 20;
    int d = a+b+c;
    int *p;

    p =&a;
    cout << p << " | " << *p << endl;

    p =&b;
    cout << p << " | " << *p << endl;

    p =&c;
    cout << p << " | " << *p << endl;

    p =&d;
    cout << p << " | " << *p << endl;


    return 0;
}