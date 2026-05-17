#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll n, k;
    cin >> n >> k;
    vector<ll> v(n + 1);
    for (int i = 1; i <= n; ++i)
    {
        cin >> v[i];
    }

    ll l = 1, r = 2e18;
    ll ans = 0;
    while (l <= r)
    {
        ll mid = l + ((r - l) >> 1);
        ll total = 0;
        bool ok = true;
        for (int i = 1; i <= n; ++i)
        {
            if (v[i] >= mid)
                continue;
            ll need = mid - v[i];
            ll cnt = (need + i - 1) / i;
            total += cnt;
            if (total > k)
            {
                ok = false;
                break;
            }
        }

        if (ok)
        {
            ans = mid;
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
    }
    cout << ans << endl;
    return 0;
}