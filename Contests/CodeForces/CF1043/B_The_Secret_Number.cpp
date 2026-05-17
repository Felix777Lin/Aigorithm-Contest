#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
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
        vector<ll> res;
        for (int k = 1; k <= 18; ++k)
        {
            ll d = 1;
            bool overflow = false;
            for (int i = 0; i < k; ++i)
            {
                if (d > n / 10)
                {
                    overflow = true;
                    break;
                }
                d *= 10;
            }
            if (overflow)
                break;
            d += 1;
            if (d > n)
                break;
            if (n % d == 0)
            {
                res.push_back(n / d);
            }
        }
        sort(res.begin(), res.end());
        cout << res.size() << '\n';
        if (!res.empty())
        {
            for (int i = 0; i < res.size(); ++i)
            {
                if (i > 0)
                    cout << ' ';
                cout << res[i];
            }
            cout << '\n';
        }
    }
    return 0;
}
