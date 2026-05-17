#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<ll> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];
        sort(a.begin(), a.end());
        ll res = 0;
        for (int i = 0; i < n; i += 2)
            res = max(res, a[i + 1] - a[i]);
        cout << res << '\n';
    }
    return 0;
}