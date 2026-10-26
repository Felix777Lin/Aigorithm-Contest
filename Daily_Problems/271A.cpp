#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

bool ck(string s)
{
    return s[0] != s[1] && s[0] != s[2] && s[0] != s[3] && s[1] != s[2] && s[1] != s[3] && s[2] != s[3];
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    string s;
    cin >> s;
    int ans = -1;
    for (int i = stoi(s) + 1; i <= 9999; ++i)
    {
        if (ck(to_string(i)))
        {
            ans = i;
            break;
        }
    }
    cout << ans << '\n';
    return 0;
}