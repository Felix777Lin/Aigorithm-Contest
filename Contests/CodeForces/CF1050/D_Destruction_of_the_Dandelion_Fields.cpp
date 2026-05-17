#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 200010;

ll n;

void solve()
{
    cin >> n;
    ll e = 0;
    vector<ll> o;
    o.reserve(n);
    for (int i = 1; i <= n; ++i)
    {
        ll t;
        cin >> t;
        if (t & 1)
            o.push_back(t);
        else
            e += t;
    }

    if (o.empty())
    {
        cout << 0 << '\n';
        return;
    }

    sort(o.begin(), o.end());
    int k = (o.size() + 1) / 2;
    ll s = 0;
    for (int i = o.size() - 1; i >= (int)o.size() - k; --i)
        s += o[i];
    cout << e + s << '\n';
}

int main()
{
    cin.tie(0);
    ios::sync_with_stdio(false);

    ll t = 1;
    cin >> t;
    while (t--)
        solve();

    return 0;
}
