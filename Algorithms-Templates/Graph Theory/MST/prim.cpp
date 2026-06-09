#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF = 0x3f3f3f3f3f3f3f3f;

// ===================== Prim 算法（稠密图最优，堆优化版）=====================
ll prim(int n, vector<vector<pair<int, ll>>> &g)
{
    vector<ll> dist(n, INF);
    vector<bool> vis(n, false);
    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<>> pq;

    dist[0] = 0;
    pq.emplace(0, 0);
    ll res = 0;
    int cnt = 0;

    while (!pq.empty())
    {
        auto [d, u] = pq.top();
        pq.pop();

        if (vis[u])
            continue;
        vis[u] = true;
        res += d;
        cnt++;

        for (auto [v, w] : g[u])
        {
            if (!vis[v] && w < dist[v])
            {
                dist[v] = w;
                pq.emplace(w, v);
            }
        }
    }

    return cnt == n ? res : -1;
}

// ===================== 朴素 Prim 算法（极稠密图最优，O(n²)）=====================
ll prim_dense(int n, vector<vector<ll>> &g)
{
    vector<ll> dist(n, INF);
    vector<bool> vis(n, false);

    dist[0] = 0;
    ll res = 0;
    for (int i = 0; i < n; i++)
    {
        int u = -1;
        for (int j = 0; j < n; j++)
        {
            if (!vis[j] && (u == -1 || dist[j] < dist[u]))
            {
                u = j;
            }
        }

        if (dist[u] == INF)
            return -1; // 不连通
        vis[u] = true;
        res += dist[u];

        for (int v = 0; v < n; v++)
        {
            if (!vis[v] && g[u][v] < dist[v])
            {
                dist[v] = g[u][v];
            }
        }
    }
    return res;
}
