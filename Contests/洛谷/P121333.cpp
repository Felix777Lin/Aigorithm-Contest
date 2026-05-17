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
    ll a, b, c, k;
    while (t--)
    {
        cin >> a >> b >> c >> k;
        if (k > 60)
        {
            ll avg = (a + b + c) / 3;
            a = b = c = avg;
        }
        else
        {
            while (k--)
            {
                ll aa = floor((b + c) / 2);
                ll bb = floor((a + c) / 2);
                ll cc = floor((a + b) / 2);
                a = aa, b = bb, c = cc;
            }
        }

        cout << a << " " << b << " " << c << endl;
    }
    return 0;
}