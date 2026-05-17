#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

set<ll> f(ll x)
{
    set<ll> s;
    if (x == 1)
        return s;
    if (x % 2 == 0)
    {
        s.insert(2);
        while (x % 2 == 0)
            x /= 2;
    }
    for (ll i = 3; i * i <= x; i += 2)
    {
        if (x % i == 0)
        {
            s.insert(i);
            while (x % i == 0)
                x /= i;
        }
    }
    if (x > 1)
        s.insert(x);
    return s;
}

bool h(const set<ll> &a, const set<ll> &b)
{
    for (const ll &p : a)
    {
        if (b.count(p))
            return false;
    }
    return true;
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
        int n;
        cin >> n;
        vector<set<ll>> p(n);
        for (int i = 0; i < n; ++i)
        {
            ll x;
            cin >> x;
            p[i] = f(x);
        }

        for (ll x = 2;; x++)
        {
            set<ll> tx = f(x);
            bool ok = false;
            for (auto &s : p)
            {
                if (h(tx, s))
                {
                    ok = true;
                    break;
                }
            }
            if (ok)
            {
                cout << x << "\n";
                break;
            }
        }
    }
    return 0;
}