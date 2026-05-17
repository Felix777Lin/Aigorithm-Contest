#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

struct G
{
    ll a, b, c;
};

struct E
{
    ll t;
    int tp;
    ll d;
};

struct Cmp
{
    bool operator()(const E &x, const E &y)
    {
        return x.t > y.t;
    }
};

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int n;
    ll k;
    cin >> n >> k;
    vector<G> g(n);
    for (int i = 0; i < n; i++)
    {
        cin >> g[i].a >> g[i].b >> g[i].c;
    }

    vector<ll> ans(n, -1);
    priority_queue<E, vector<E>, Cmp> ev;
    queue<int> w;
    ll cur = 0;

    for (int i = 0; i < n; i++)
    {
        ev.push({g[i].a, 1, i});
    }

    while (!ev.empty())
    {
        E e = ev.top();
        ev.pop();
        if (e.tp == 1)
        {
            w.push(e.d);
        }
        else
        {
            cur -= e.d;
        }

        while (!w.empty())
        {
            int i = w.front();
            if (cur + g[i].c <= k)
            {
                cur += g[i].c;
                ans[i] = e.t;
                ev.push({e.t + g[i].b, 0, g[i].c});
                w.pop();
            }
            else
            {
                break;
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        cout << ans[i] << "\n";
    }

    return 0;
}