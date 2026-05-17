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
        {
            cin >> a[i];
        }

        int x = 0, y = 0;
        for (int v : a)
        {
            if (v % 2)
                x = 1;
            else
                y = 1;
        }

        if (x && y)
        {
            sort(a.begin(), a.end());
        }

        for (int v : a)
        {
            cout << v << " ";
        }
        cout << "\n";
    }
    return 0;
}