#include <bits/stdc++.h>
using namespace std;
typedef long long LL;

int main()
{
    ios::sync_with_stdio(false), cin.tie(nullptr);
    string s;
    cin >> s;
    string res;
    bool sp = false;
    int l = 0;
    while (l < (int)s.size())
    {
        if (l + 2 < (int)s.size() && s[l] == 'W' && s[l + 1] == 'U' && s[l + 2] == 'B')
        {
            sp = true;
            l += 3;
        }
        else
        {
            if (sp && !res.empty())
                res += ' ';
            sp = false;
            res += s[l++];
        }
    }
    cout << res;
    return 0;
}
