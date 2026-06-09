// 并查集模板
// ------------------- 使用示例 -------------------
/*
            1. 用 unordered_map 存储（默认哈希版）
            DSU<int, unordered_map> dsu1;
            // 2. 用 map 存储（有序版）
            DSU<int, map> dsu2;
            // 3. 支持 long long（超大编号）
            DSU<ll, unordered_map> dsu3;
*/

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

template <typename T = int, template <typename...> class Container = unordered_map>
struct DSU
{
    Container<T, T> father; // 自动变成 unordered_map<int, int>
    Container<T, int> sz;   // 自动变成 unordered_map<int, int>

    T find(T x)
    {
        if (father.find(x) == father.end())
        {
            father[x] = x;
            sz[x] = 1;
        }
        return father[x] == x ? x : (father[x] = find(father[x]));
    }

    bool isSame(T u, T v)
    {
        return find(u) == find(v);
    }

    void unite(T x, T y)
    {
        x = find(x);
        y = find(y);
        if (x == y)
            return;

        if (sz[x] < sz[y])
            swap(x, y);
        father[y] = x;
        sz[x] += sz[y];
    }
};
