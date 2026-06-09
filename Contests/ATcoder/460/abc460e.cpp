#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 998244353;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        ll N, M, res = 0, p = 1;
        cin >> N >> M;
        for (int k = 1; k <= 19; k++)
        {
            p *= 10;
            ll l = p / 10;
            if (l > N)
                break;
            ll cnt = min(p - 1, N) - l + 1;
            ll g = gcd(llabs(p - 1), M);
            ll mod = M / g;
            ll ans = N / mod;
            res = (res + (__int128)(cnt % MOD) * (ans % MOD) % MOD) % MOD;
        }
        cout << res << endl;
    }
    return 0;
}