#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    map<string, int> m;
    for (int i = 0; i <= n - k; ++i)
    {
        string t = s.substr(i, k);
        m[t]++;
    }
    int mx = 0;
    for (auto &p : m)
    {
        mx = max(mx, p.second);
    }
    set<string> st;
    for (auto &p : m)
    {
        if (p.second == mx)
        {
            st.insert(p.first);
        }
    }
    cout << mx << '\n';
    for (auto &t : st)
    {
        cout << t << ' ';
    }
    return 0;
}