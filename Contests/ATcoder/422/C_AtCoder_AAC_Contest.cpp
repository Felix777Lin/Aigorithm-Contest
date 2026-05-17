#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        ll a, b, c;
        cin >> a >> b >> c;
        ll l1 = min(a, c);
        ll total = a + b + c;
        ll l2 = total / 3;
        ll ans = min(l1, l2);
        cout << ans << '\n';
    }
    return 0;
}
