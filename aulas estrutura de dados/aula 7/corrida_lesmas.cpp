#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    int N = 0;

    while (cin >> N)
    {
        int tempos[N];
        int melhor = 0;

        for (int i = 0; i < N; i++)
        {
            cin >> tempos[i] ;
        }
        sort(tempos, tempos + N);
        melhor = tempos[N - 1];

            if (melhor < 10)
            {
                cout << 1 << endl;
            }
            else if (melhor >= 10 && melhor < 20)
            {
                cout << 2 << endl;
            }
            else
            {
                cout << 3 << endl;
            }
        }
    
    return 0;
}