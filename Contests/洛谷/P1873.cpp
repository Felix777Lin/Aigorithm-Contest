#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int n, m;
void solve()
{
    vector<int> a(n);
    for (int i = 0; i < n; ++i)
    {
        cin >> a[i];
    }
    ll h = 0;
    int l = 0, r = 1e9 + 7;
    while (l <= r)
    {
        ll mid = l + ((r - l) >> 1);
        ll sum = 0;
        for (int it : a)
        {
            if (it >= mid)
            {
                sum += it - mid;
            }
        }
        if (sum >= m)
        {
            h = mid;
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
    }
    cout << h;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
    solve();
    return 0;
}