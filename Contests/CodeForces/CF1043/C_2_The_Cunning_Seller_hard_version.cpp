#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll INF = 1e18;
vector<ll> p3, c3;

void pre()
{
    p3.push_back(1);
    c3.push_back(3);
    for (int x = 1;; x++)
    {
        ll np = p3.back() * 3;
        if (np > 1e18)
            break;
        p3.push_back(np);
        c3.push_back(3 * np + x * p3[x - 1]);
    }
}

ll pow3(int x) { return p3[x]; }
ll cost(int x) { return c3[x]; }

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    pre();
    int t;
    cin >> t;
    while (t--)
    {
        ll n;
        int k;
        cin >> n >> k;
        vector<ll> dp(n + 1, INF);
        dp[0] = 0;
        for (int i = 1; i <= k; i++)
        {
            vector<ll> ndp = dp;
            for (ll j = 0; j <= n; j++)
            {
                if (dp[j] == INF)
                    continue;
                for (int x = 0; x < p3.size(); x++)
                {
                    ll a = p3[x];
                    if (j + a > n)
                        break;
                    if (ndp[j + a] > dp[j] + c3[x])
                        ndp[j + a] = dp[j] + c3[x];
                }
            }
            dp = ndp;
        }
        cout << (dp[n] == INF ? -1 : dp[n]) << "\n";
    }
    return 0;
}
