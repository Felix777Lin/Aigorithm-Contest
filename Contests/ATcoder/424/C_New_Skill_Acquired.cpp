#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;
    vector<vector<int>> g(n + 1);
    vector<int> cnt(n + 1, 0);
    vector<bool> vis(n + 1, false);
    queue<int> q;

    for (int i = 1; i <= n; i++)
    {
        int a, b;
        cin >> a >> b;
        if (a == 0 && b == 0)
        {
            vis[i] = true;
            q.push(i);
        }
        else
        {
            g[a].push_back(i);
            g[b].push_back(i);
        }
    }

    while (!q.empty())
    {
        int u = q.front();
        q.pop();
        for (int v : g[u])
        {
            cnt[v]++;
            if (cnt[v] >= 1 && !vis[v])
            {
                vis[v] = true;
                q.push(v);
            }
        }
    }

    int ans = 0;
    for (int i = 1; i <= n; i++)
    {
        if (vis[i])
            ans++;
    }
    cout << ans << endl;

    return 0;
}