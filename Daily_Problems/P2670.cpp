#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
// #define DEBUG

int n, m;
int dir[8][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}, {-1, -1}, {-1, 1}, {1, -1}, {1, 1}};
int dfs(int x, int y, vector<vector<char>> &a)
{
    int cnt = 0;
    for (int d = 0; d < 8; d++)
    {
        int nx = x + dir[d][0];
        int ny = y + dir[d][1];
        if (nx >= 0 && nx < n && ny >= 0 && ny < m)
        {
            if (a[nx][ny] == '*')
            {
                cnt++;
            }
        }
    }
    return cnt;
}

int main()
{
    auto start_clock = chrono::high_resolution_clock::now();
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
    vector<vector<char>> a(n, vector<char>(m));
    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j < m; ++j)
        {
            cin >> a[i][j];
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (a[i][j] == '*')
                cout << '*';
            else
            {
                int res = dfs(i, j, a);
                cout << res;
            }
        }
        cout << '\n';
    }

#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif
    return 0;
}
