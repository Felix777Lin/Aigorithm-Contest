#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int h, l;
int dir[4][2] = {0, 1, 0, -1, 1, 0, -1, 0};

int dfs(int x, int y)
{
    int cnt = 0;
    for (int k = 0; k < 4; ++k)
    {
        int nx = x + dir[k][0], ny = y + dir[k][1];
        if (nx >= 0 && nx < h && ny >= 0 && ny < l)
            cnt++;
    }
    return cnt;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> h >> l;
    vector<vector<int>> mp(h, vector<int>(l, 0));
    for (int i = 0; i < h; ++i)
    {
        for (int j = 0; j < l; ++j)
        {
            mp[i][j] = dfs(i, j);
        }
    }

    for (int i = 0; i < h; ++i)
    {
        for (int j = 0; j < l; ++j)
        {
            cout << mp[i][j] << ' ';
        }
        cout << '\n';
    }
    return 0;
}

// 还有另外一种solution
// int main()
// {
//     int h, l;
//     cin >> h >> l;
//     for (int i = 0; i < h; i++)
//     {
//         for (int j = 0; j < l; j++)
//         {
//             int cnt = 0;
//             if (i > 0)
//                 cnt++;
//             if (i < h - 1)
//                 cnt++;
//             if (j > 0)
//                 cnt++;
//             if (j < l - 1)
//                 cnt++;

//             cout << cnt << " ";
//         }
//         cout << "\n";
//     }
//     return 0;
// }