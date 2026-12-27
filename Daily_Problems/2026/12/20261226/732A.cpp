#include <iostream>
using namespace std;

int main()
{
    int k, r;
    cin >> k >> r;
    for (int n = 1;; n++)
    {
        int sum = n * k;
        if (sum % 10 == 0 || (sum - r) % 10 == 0)
        {
            cout << n << endl;
            break;
        }
    }
    return 0;
}
