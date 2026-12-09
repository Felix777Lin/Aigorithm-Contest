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
        string s;
        cin >> s;
        vector<LL> ans;
        for (int i = 0; i < s.size(); ++i)
        {
            LL res = s[i] - '0';
            if (res == 0)
                continue;
            for (int j = 0; j < (int)s.size() - i - 1; j++)
                res *= 10;
            ans.push_back(res);
        }
        cout << ans.size() << '\n';
        for (int i = 0; i < ans.size(); ++i)
        {
            cout << ans[i] << ' ';
        }
        cout << '\n';
    }
    return 0;
}
