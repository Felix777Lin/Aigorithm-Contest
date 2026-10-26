#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll n;
    cin >> n;
    ll ans = 0;
    if (n & 1)
    {
        ans = -((n + 1) >> 1);
    }
    else
        ans = n >> 1;
    cout << ans << '\n';
    return 0;
}