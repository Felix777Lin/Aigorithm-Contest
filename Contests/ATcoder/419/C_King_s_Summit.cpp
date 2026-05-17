#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;

    vector<ll> R(n), C(n);
    ll max_R = -1e18, min_R = 1e18;
    ll max_C = -1e18, min_C = 1e18;

    for (int i = 0; i < n; ++i)
    {
        cin >> R[i] >> C[i];
        max_R = max(max_R, R[i]);
        min_R = min(min_R, R[i]);
        max_C = max(max_C, C[i]);
        min_C = min(min_C, C[i]);
    }

    ll chebyshev = max(max_R - min_R, max_C - min_C);
    ll ans = (chebyshev + 1) / 2;

    cout << ans << endl;
    return 0;
}
