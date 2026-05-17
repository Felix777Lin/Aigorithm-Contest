#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    string s;
    cin >> s;
    ll ans = 0;
    int n = s.size();

    for (int i = 0; i < n; ++i)
    {
        if (s[i] == 'C')
        {
            ans += min(i + 1, n - i);
        }
    }

    cout << ans << endl;
    return 0;
}