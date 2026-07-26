#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n, m;
    cin >> n >> m;
    map<int, int> mp;
    while (n--)
    {
        int id, sz;
        cin >> id >> sz;
        if (mp.find(id) == mp.end())
        {
            mp[id] = sz;
        }
        else
        {
            if (sz > mp[id])
            {
                mp[id] = sz;
            }
        }
    }
    for (int i = 1; i <= m; ++i)
    {
        if (mp.find(i) == mp.end())
        {
            cout << -1 << ' ';
        }
        else
            cout << mp[i] << ' ';
    }
    return 0;
}