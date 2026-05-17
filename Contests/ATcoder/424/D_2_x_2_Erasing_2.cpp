#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        int H, W;
        cin >> H >> W;
        vector<string> grid(H);
        int black = 0;
        for (int i = 0; i < H; i++)
        {
            cin >> grid[i];
            for (char c : grid[i])
            {
                if (c == '#')
                    black++;
            }
        }
        vector<int> mask(H, 0);
        for (int i = 0; i < H; i++)
        {
            for (int j = 0; j < W; j++)
            {
                if (grid[i][j] == '#')
                {
                    mask[i] |= (1 << j);
                }
            }
        }
        vector<vector<int>> dp(H, vector<int>(1 << W, -1));
        for (int s = 0; s < (1 << W); s++)
        {
            if ((s & ~mask[0]) == 0)
            {
                dp[0][s] = __builtin_popcount(s);
            }
        }
        for (int i = 1; i < H; i++)
        {
            for (int prev = 0; prev < (1 << W); prev++)
            {
                if (dp[i - 1][prev] == -1)
                    continue;
                for (int cur = 0; cur < (1 << W); cur++)
                {
                    if ((cur & ~mask[i]) != 0)
                        continue;
                    bool valid = true;
                    for (int j = 0; j < W - 1; j++)
                    {
                        if ((prev >> j & 1) && (prev >> (j + 1) & 1) && (cur >> j & 1) && (cur >> (j + 1) & 1))
                        {
                            valid = false;
                            break;
                        }
                    }
                    if (!valid)
                        continue;
                    int cnt = __builtin_popcount(cur);
                    if (dp[i][cur] < dp[i - 1][prev] + cnt)
                    {
                        dp[i][cur] = dp[i - 1][prev] + cnt;
                    }
                }
            }
        }
        int mx = 0;
        for (int s = 0; s < (1 << W); s++)
        {
            if (dp[H - 1][s] > mx)
            {
                mx = dp[H - 1][s];
            }
        }
        cout << black - mx << '\n';
    }
    return 0;
}