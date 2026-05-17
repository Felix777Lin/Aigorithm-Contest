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
        vector<int> a(n), pre(n);
        for (int i = 0; i < n; ++i)
        {
            cin >> a[i];
            pre[i] = a[i] + (i > 0 ? pre[i - 1] : 0);
        }
        ll ans = -1;
        for (int i = 0; i < n; ++i)
        {
            for (int j = i; j < n; ++j)
            {
                ll sum = pre[j] - (i > 0 ? pre[i - 1] : 0);
                ll len = j - i + 1;
                ll mid = sum / len;
                if (mid > ans)
                {
                    ans = mid;
                }
            }
        }
        cout << ans << '\n';
    }
    return 0;
}