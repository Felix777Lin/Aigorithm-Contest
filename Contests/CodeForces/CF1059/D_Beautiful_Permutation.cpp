#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int diff(int L, int R)
{
    cout << "1 " << L << " " << R << endl;
    cout.flush();
    int x;
    cin >> x;
    cout << "2 " << L << " " << R << endl;
    cout.flush();
    int y;
    cin >> y;
    return y - x;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    { 
        int n;
        cin >> n;
        int len = diff(1, n);
        if (len == 0)
        {
            cout << "! 1 0" << endl;
            cout.flush();
            continue;
        }
        int l = 1, r = n;
        while (l < r)
        {
            int m = (l + r) / 2;
            int d = diff(1, m);
            if (d >= 1)
            {
                r = m;
            }
            else
            {
                l = m + 1;
            }
        }
        int ans = l + len - 1;
        cout << "! " << l << " " << ans << endl;
        cout.flush();
    }
    return 0;
}