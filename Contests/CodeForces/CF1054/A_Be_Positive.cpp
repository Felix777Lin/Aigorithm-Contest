#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int c0 = 0, c1 = 0;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            if (x == -1)
                c1++;
            else if (x == 0)
                c0++;
        }
        int res = c0;
        if (c1 % 2)
            res += 2;
        cout << res << '\n';
    }
    return 0;
}