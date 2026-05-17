#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod = 1e9 + 7;
int n, m, k, cache[51][51][15][15], grid[51][51];

int dfs(int x, int y, int maxV, int num)
{
    ll res = 0;
    // 边界合法化判断
    if (x == n + 1 || y == m + 1)
        return 0;
    if (cache[x][y][maxV + 1][num] != -1)
    {
        return cache[x][y][maxV + 1][num];
    }
    // 递归终止
    if (x == n && y == m)
    {
        if (num == k || (num == k - 1 && grid[x][y] > maxV))
        {
            res++;
        }
    }

    // 递归单层逻辑
    res += dfs(x, y + 1, maxV, num); // 右不拿
    if (grid[x][y] > maxV)
    {
        // 选择当前格子向右移动，更新 maxV 为当前格子的值，并将已选元素数量 num 加 1
        res += dfs(x, y + 1, grid[x][y], num + 1);
    }
    res += dfs(x + 1, y, maxV, num); // 下不拿
    if (grid[x][y] > maxV)
    {
        // 选择当前格子向下移动，更新 maxV 为当前格子的值，并将已选元素数量 num 加 1
        res += dfs(x + 1, y, grid[x][y], num + 1);
    }
    cache[x][y][maxV + 1][num] = res % mod;
    return cache[x][y][maxV + 1][num];
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m >> k;
    for (int i = 1; i <= n; ++i)
    {
        for (int j = 1; j <= m; ++j)
        {
            cin >> grid[i][j];
        }
    }
    memset(cache, -1, sizeof(cache));
    cout << dfs(1, 1, -1, 0);
    return 0;
}