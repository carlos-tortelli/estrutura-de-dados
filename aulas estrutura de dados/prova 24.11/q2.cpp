#include <iostream>
#include <algorithm>
#include <list>

using namespace std;

int main(){

    list<int> peso;
    int x;

    do {
        cin >> x;

        if (x != 0.0 &&
            find(peso.begin(), peso.end(), x) == peso.end()) {
            peso.push_back(x);
        }
    }while(x != 0.0);
    


    return 0;
}