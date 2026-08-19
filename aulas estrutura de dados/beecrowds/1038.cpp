#include <iostream>
#include <iomanip>

using namespace std;

int main(){
   int c;
   cin >> c;
   int q;
   cin >> q;

   switch (c)
   {
    case 1:
        cout << "Total: R$ " << fixed << setprecision(2) << q * 4.00 << endl;
        break;
    
    case 2:
        cout << "Total: R$ " << fixed << setprecision(2) << q * 4.50 << endl;
        break;

    case 3:
        cout << "Total: R$ " <<fixed << setprecision(2) << q * 5.00 << endl;
        break;

    case 4:
        cout << "Total: R$ " <<fixed << setprecision(2) << q * 2.00 << endl;
        break;

    case 5:
        cout << "Total: R$ " << fixed << setprecision(2) << q * 1.50 << endl;
        break;
    
    default:
        break;
    }
    return 0;

}