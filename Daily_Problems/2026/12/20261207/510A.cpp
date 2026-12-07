#include <bits/stdc++.h>
using namespace std;
typedef long long LL;

int main()
{
    ios::sync_with_stdio(false), cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    vector<vector<char>> mp(n + 1, vector<char>(m + 1, '.'));

    for (int i = 1; i <= n; ++i)
    {
        if (i & 1) // 奇数行：全部填 #
        {
            for (int j = 1; j <= m; ++j)
                mp[i][j] = '#';
        }
        else // 偶数行：第几个偶数行
        {
            int idx = i / 2;
            if (idx & 1)
                mp[i][m] = '#'; // 奇数序号的偶数行 → 放最右边
            else
                mp[i][1] = '#'; // 偶数序号的偶数行 → 放最左边
        }
    }
    for (int i = 1; i <= n; ++i)
    {
        for (int j = 1; j <= m; ++j)
            cout << mp[i][j];
        cout << '\n';
    }
    return 0;
}
