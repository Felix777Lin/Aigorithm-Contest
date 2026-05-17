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
        ll x, y;
        cin >> x >> y;
        if (x < y)
            cout << "2\n";
        else
        {
            if (y == 1)
                cout << "-1\n";
            else
            {
                if (x > y + 1)
                    cout << "3\n";
                else
                    cout << "-1\n";
            }
        }
    }
    return 0;
}