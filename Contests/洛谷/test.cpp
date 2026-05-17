#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
bool gcd(int a, int b)
{
    return b == 0 ? a : gcd(b, a % b);
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll cnt = 0;
    for (int i = 1; i <= 2020; ++i)
    {
        for (int j = 1; j <= 2020; ++j)
        {
            if (i == j)
                continue;
            if (gcd(i, j) == 1)
                cnt++;
        }
    }
    cout << cnt << endl;
    return 0;
}