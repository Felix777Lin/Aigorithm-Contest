#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int k;
    cin >> k;
    double sum = 1.0, n = 1.0;
    while (1)
    {
        sum += 1.0 / (n + 1);
        n++;
        if (sum > k)
        {
            cout << n;
            break;
        }
    }
    return 0;
}