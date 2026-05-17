#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll pow3(int x)
{
    ll res = 1;
    for (int i = 0; i < x; ++i)
    {
        res *= 3;
    }
    return res;
}

ll cost(int x)
{
    if (x == 0)
        return 3;
    return 3 * pow3(x) + x * pow3(x - 1);
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        ll ans = 0;

        while (n)
        {
            int x = 0;
            while (pow3(x + 1) <= n)
            {
                x++;
            }
            ans += cost(x);
            n -= pow3(x);
        }

        cout << ans << '\n';
    }
    return 0;
}
