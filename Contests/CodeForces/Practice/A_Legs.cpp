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
        int n;
        cin >> n;
        int ans = 0;
        int l = 1, r = 1e3 + 10;
        while (l <= r)
        {
            int mid = l + ((r - l) >> 1);
            if (mid * 4 <= n)
            {
                l = mid + 1;
                ans = mid;
            }
            else
                r = mid - 1;
        }
        ans = (ans * 4 == n ? ans : ans + (n - ans * 4) / 2);
        cout << ans << "\n";
    }
    return 0;
}
