#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t = 5;
    int cnt = 0;
    while (t--)
    {
        string s;
        cin >> s;
        if (s[2] == s[0] && (s[3] - '0' - (s[1] - '0')) == 1)
            cnt++;
    }
    cout << cnt;
    return 0;
}