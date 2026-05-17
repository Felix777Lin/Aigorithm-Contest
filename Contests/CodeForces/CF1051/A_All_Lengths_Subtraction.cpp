#include <bits/stdc++.h>
using namespace std;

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
        vector<int> a(n);
        for (int i = 0; i < n; ++i)
            cin >> a[i];

        if (n == 1)
        {
            cout << "YES\n";
            continue;
        }
        int m = 0;
        for (int i = 1; i < n; ++i)
            if (a[i] > a[m])
                m = i;

        bool ok = 1;
        for (int i = 1; i <= m; ++i)
            if (a[i] <= a[i - 1])
            {
                ok = 0;
                break;
            }

        if (ok)
            for (int i = m + 1; i < n; ++i)
                if (a[i] >= a[i - 1])
                {
                    ok = 0;
                    break;
                }

        cout << (ok ? "YES\n" : "NO\n");
    }
    return 0;
}
