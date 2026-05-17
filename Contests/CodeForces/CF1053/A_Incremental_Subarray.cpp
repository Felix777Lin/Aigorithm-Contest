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
        int n, m;
        cin >> n >> m;
        vector<int> a(m);
        for (int i = 0; i < m; i++)
            cin >> a[i];

        bool ok = true;
        for (int i = 0; i < m - 1; i++)
        {
            if (a[i + 1] != a[i] + 1)
            {
                ok = false;
                break;
            }
        }

        if (ok)
        {
            int k = a.back();
            cout << n - k + 1 << '\n';
        }
        else
        {
            cout << 1 << '\n';
        }
    }
    return 0;
}
