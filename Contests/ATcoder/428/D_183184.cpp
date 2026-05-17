#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll f(int c, int d)
{
    string s = to_string(c) + to_string(d);
    if (s.length() > 18)
        return 0;
    return stoll(s);
}
bool isSqr(ll x)
{
    ll l = 1, r = x / 2 + 1;
    while (l <= r)
    {
        ll m = l + (r - l) / 2;
        ll s = m * m;
        if (s == x)
            return true;
        else if (s < x)
            l = m + 1;
        else
            r = m - 1;
    }
    return false;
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
        int c, d;
        cin >> c >> d;
        ll cnt = 0;
        int mx = c + d;
        vector<ll> a;
        for (int i = c; i <= mx; ++i)
        {
            if (isSqr(i))
            {
                cnt++;
                a.push_back(i);
            }
        }
        int ans = 0;
        for (int i = 0; i < a.size(); ++i)
        {
            ll num = f(c, c + i);
            if (num != 0 && isSqr(num))
            {
                ans++;
            }
        }
        cout << ans << '\n';
    }
    return 0;
}