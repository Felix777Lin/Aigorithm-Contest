#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n;
    cin >> n;
    string ans = "Yes";
    for (int i = 0; i < n; ++i)
    {
        int x;
        cin >> x;
        ans = x >= 0 ? "No" : ans;
    }
    cout << ans << '\n';
    return 0;
}