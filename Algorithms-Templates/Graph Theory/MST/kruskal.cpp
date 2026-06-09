#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF = 0x3f3f3f3f3f3f3f3f;

// ===================== Kruskal 算法（稀疏图最优）=====================
struct Edge
{
    int u, v;
    ll w;
    Edge(int u = 0, int v = 0, ll w = 0) : u(u), v(v), w(w) {}
    bool operator<(const Edge &e) const { return w < e.w; }
};

struct DSU
{
    vector<int> fa, sz;
    DSU(int n) : fa(n), sz(n, 1) { iota(fa.begin(), fa.end(), 0); }

    int find(int x)
    {
        return fa[x] == x ? x : fa[x] = find(fa[x]);
    }

    bool unite(int x, int y)
    {
        x = find(x), y = find(y);
        if (x == y)
            return false;
        if (sz[x] < sz[y])
            swap(x, y);
        fa[y] = x;
        sz[x] += sz[y];
        return true;
    }
};

ll kruskal(int n, vector<Edge> &edges)
{
    sort(edges.begin(), edges.end());
    DSU dsu(n);
    ll res = 0;
    int cnt = 0;

    for (auto &e : edges)
    {
        if (dsu.unite(e.u, e.v))
        {
            res += e.w;
            if (++cnt == n - 1)
                break;
        }
    }
    return cnt == n - 1 ? res : -1;
}