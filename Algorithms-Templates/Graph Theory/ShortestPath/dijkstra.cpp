#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF = 1e18;

// ===================== Dijkstra 单源最短路（标准版）=====================
vector<ll> dijkstra(int st, int n, vector<vector<pair<int, ll>>> &g)
{
    vector<ll> dist(n, INF);
    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<>> pq;

    dist[st] = 0;
    pq.emplace(0, st);

    while (!pq.empty())
    {
        auto [d, u] = pq.top();
        pq.pop();

        if (d > dist[u])
            continue;

        for (auto [v, w] : g[u])
        {
            if (dist[v] > dist[u] + w)
            {
                dist[v] = dist[u] + w;
                pq.emplace(dist[v], v);
            }
        }
    }
    return dist;
}