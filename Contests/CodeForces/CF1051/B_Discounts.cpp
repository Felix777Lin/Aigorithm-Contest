#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        vector<ll> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];
        sort(a.rbegin(), a.rend());
        vector<int> b(k);
        for (int i = 0; i < k; i++)
            cin >> b[i];
        sort(b.begin(), b.end());
        ll sum = 0;
        for (ll x : a)
            sum += x;
        int used = 0;
        ll save = 0;
        for (int x : b)
        {
            if (used + x > n)
                break;
            save += a[used + x - 1];
            used += x;
        }
        cout << sum - save << '\n';
    }
    return 0;
}
