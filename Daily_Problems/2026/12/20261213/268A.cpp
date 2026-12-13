#include <bits/stdc++.h>
using namespace std;
typedef long long LL;

int main()
{
    ios::sync_with_stdio(false), cin.tie(nullptr);
    int n;
    cin >> n;
    vector<pair<int, int>> v;
    for (int i = 0; i < n; ++i)
    {
        int h, a;
        cin >> h >> a;
        v.emplace_back(h, a);
    }
    LL cnt = 0;
    for (int i = 0; i < n; ++i) // i 主队
    {
        for (int j = 0; j < n; ++j) // j 客队
        {
            if (i == j)
                continue;
            if (v[i].first == v[j].second)
                cnt++;
        }
    }
    cout << cnt << '\n';
    return 0;
}
