#include <bits/stdc++.h>
using namespace std;
typedef long long LL;

int main()
{
    ios::sync_with_stdio(false), cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        LL n;
        cin >> n;
        if (n & (n - 1))
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}