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
    string ans = "EASY";
    while (t--)
    {
        int x;
        cin >> x;
        if (x != 0)
        {
            ans = "HARD";
        }
    }
    cout << ans << '\n';
    return 0;
}