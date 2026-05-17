#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n, q;
    cin >> n >> q;
    vector<ll> a(n + 1);
    for (int i = 1; i <= n; ++i)
        cin >> a[i];
    vector<ll> s(n + 1, 0);
    for (int i = 1; i <= n; ++i)
        s[i] = s[i - 1] + a[i];
    vector<ll> ssum(n + 1, 0);
    for (int i = 1; i <= n; ++i)
        ssum[i] = ssum[i - 1] + s[i];
    vector<ll> ssumi(n + 1, 0);
    for (int i = 1; i <= n; ++i)
        ssumi[i] = ssumi[i - 1] + s[i] * i;
    while (q--)
    {
        int l, r;
        cin >> l >> r;
        ll p1 = (ssumi[r] - ssumi[l - 1]) + (1 - l) * (ssum[r] - ssum[l - 1]);
        ll sumks = ssum[r - 1] - (l >= 2 ? ssum[l - 2] : 0);
        ll sumksk = ssumi[r - 1] - (l >= 2 ? ssumi[l - 2] : 0);
        ll p2 = r * sumks - sumksk;
        ll res = p1 - p2;
        cout << res << '\n';
    }
    return 0;
}
