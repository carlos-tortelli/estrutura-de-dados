#include <iostream>
#include <iomanip>

using namespace std;

int main(){

        int T;
        cin >> T;
        int V;
        cin >> V;
        double L = T * V / 12.0;
        cout << fixed << setprecision(3) << L << endl;

    return 0;
}