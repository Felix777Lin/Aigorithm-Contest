#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        ll n = stoll(s);
        int l = 0, r = 99;
        ll ans = -1;
        while (l <= r)
        {
            int mid = l + ((r - l) >> 1);
            if (mid * mid == n)
            {
                ans = mid;
                break;
            }
            else if (mid * mid < n)
            {
                l = mid + 1;
            }
            else
                r = mid - 1;
        }
        if (ans == -1)
            cout << -1 << "\n";
        else
            cout << ans << " " << 0 << "\n";
    }
    return 0;
}
