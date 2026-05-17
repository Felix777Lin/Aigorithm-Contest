#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    vector<bool> removed(n + 1, false);
    int total = n + 1;

    while (m--)
    {
        int u, v;
        cin >> u >> v;
        for (int i = u; i <= v; ++i)
        {
            removed[i] = true;
        }
    }

    int ans = 0;
    for (int i = 0; i <= n; ++i)
    {
        if (!removed[i])
        {
            ans++;
        }
    }
    cout << ans << endl;
    return 0;
}