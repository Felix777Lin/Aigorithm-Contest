#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll f(vector<int> &pos)
{
    int m = pos.size();
    if (m == 0 || m == pos.back() - pos[0] + 1)
        return 0;
    ll res = 0;
    int mid = pos[m / 2] - m / 2;
    for (int i = 0; i < m; ++i)
    {
        res += abs(pos[i] - (mid + i));
    }
    return res;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        string s;
        cin >> n >> s;
        vector<int> a, b;
        for (int i = 0; i < n; ++i)
        {
            if (s[i] == 'a')
                a.push_back(i);
            else
                b.push_back(i);
        }
        cout << min(f(a), f(b)) << '\n';
    }
    return 0;
}