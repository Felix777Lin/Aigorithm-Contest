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
        int a, b;
        cin >> a >> b;
        if (a == b)
        {
            cout << "0\n";
            continue;
        }
        int d = a ^ b;
        if (d <= a)
        {
            cout << "1\n"
                 << d << '\n';
        }
        else if (b <= a)
        {
            cout << "2\n"
                 << b << ' ' << a << '\n';
        }
        else
        {
            cout << "-1\n";
        }
    }
    return 0;
}