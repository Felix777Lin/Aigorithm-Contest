#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int mod = 1e9 + 7;

void solve()
{
    ll n, m;
    cin >> n >> m;

    ll ans = 0;
    ll cur = 0;
    int pre = 0;
    ll last = 0;

    while (n--)
    {
        ll pos, side;
        cin >> pos >> side;
        last = pos;

        ll dist = pos - cur;
        if (side != pre)
        {
            ans += (dist % 2 == 0) ? (dist - 1) : dist;
        }
        else
        {
            ans += (dist % 2 == 1) ? (dist - 1) : dist;
        }

        cur = pos;
        pre = side;
    }

    ans += m - last;
    cout << ans << endl;
}

int main()
{
    cin.tie(0);
    ios::sync_with_stdio(false);

    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}