#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    if (b <= d)
    {
        cout << c - a << " " << d - b;
    }
    else
        cout << (c - 1) - a << " " << d + 60 - b;
    return 0;
}