#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n, m, k;
    cin >> n >> m >> k;
    vector<unordered_set<int>> s(n + 1);
    vector<int> time(n + 1, -1);
    for (int i = 0; i < k; i++)
    {
        int a, b;
        cin >> a >> b;
        s[a].insert(b);
        if (s[a].size() == m && time[a] == -1)
        {
            time[a] = i + 1;
        }
    }
    vector<int> res;
    for (int i = 1; i <= n; i++)
    {
        if (time[i] != -1)
        {
            res.push_back(i);
        }
    }
    sort(res.begin(), res.end(), [&](int x, int y)
         { return time[x] < time[y]; });
    for (int x : res)
    {
        cout << x << " ";
    }
    return 0;
}