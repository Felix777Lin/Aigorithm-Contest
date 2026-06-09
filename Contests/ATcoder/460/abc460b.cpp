#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    int T;
    cin >> T;
    while (T--)
    {
        int x1, y1, r1, x2, y2, r2;
        cin >> x1 >> y1 >> r1 >> x2 >> y2 >> r2;

        ll dx = x2 - x1;
        ll dy = y2 - y1;
        ll d = dx * dx + dy * dy;

        ll s = r1 + r2;
        ll a = abs(r1 - r2);

        ll a2 = a * a;
        ll s2 = s * s;

        if (d >= a2 && d <= s2)
        {
            cout << "Yes" << endl;
        }
        else
        {
            cout << "No" << endl;
        }
    }
    return 0;
}