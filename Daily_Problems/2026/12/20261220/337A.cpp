#include <bits/stdc++.h>
using namespace std;
typedef long long LL;

int main()
{
    ios::sync_with_stdio(false), cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    vector<int> v(m);
    for (int i = 0; i < m; ++i)
        cin >> v[i];
    sort(v.begin(), v.end());
    int mi = 1e9;
    for (int i = 0; i < m - n + 1; ++i)
    {
        mi = min(mi, v[i + n - 1] - v[i]);
    }
    cout << mi;
    return 0;
}