#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    if (n < 4)
    {
        cout << "-1\n";
    }
    else
    {
        cout << "4 3 2 1";
        for (int i = 5; i <= n; i++)
        {
            cout << ' ' << i;
        }
        cout << '\n';
    }
}

signed main()
{
    ios::sync_with_stdio(false), cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
