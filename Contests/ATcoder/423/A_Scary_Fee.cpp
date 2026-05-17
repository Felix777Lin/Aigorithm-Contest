#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll X, C;
    cin >> X >> C;
    ll ans = 0;
    for (ll i = 0;; i += 1000)
    {
        ll ex = (i * C) / 1000;
        if (i + ex > X)
        {
            break;
        }
        ans = i;
    }
    cout << ans << endl;
    return 0;
}