#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

bool check(ll t, ll h, ll d)
{
    ll pos = 0, hp = h, j = 0;
    for (ll i = 0; i < t; ++i)
    {
        if (hp > j + 1)
        {
            pos++;
            hp -= (j + 1);
            j++;
            if (pos >= d)
                return true;
        }
        else
        {
            hp++;
            j = 0;
        }
    }
    return pos >= d;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        ll h, d;
        cin >> h >> d;
        ll low = d, high = d * 2;
        ll ans = high;
        while (low <= high)
        {
            ll mid = low + (high - low) / 2;
            if (check(mid, h, d))
            {
                ans = mid;
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
                if (low > high)
                    high = low * 2;
            }
        }
        cout << ans << '\n';
    }
    return 0;
}