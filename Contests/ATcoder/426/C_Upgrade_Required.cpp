#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, q;
    cin >> n >> q;

    map<int, int> cnt;
    for (int i = 1; i <= n; ++i)
    {
        cnt[i]++;
    }

    while (q--)
    {
        int x, y;
        cin >> x >> y;
        auto it = cnt.lower_bound(1);
        auto end = cnt.upper_bound(x);
        int c = 0;
        vector<pair<int, int>> rm;
        for (; it != end; ++it)
        {
            c += it->second;
            rm.push_back(*it);
        }
        for (auto &p : rm)
        {
            cnt.erase(p.first);
        }
        if (c > 0)
        {
            cnt[y] += c;
        }
        cout << c << '\n';
    }

    return 0;
}