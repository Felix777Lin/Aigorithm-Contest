#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
// #define DEBUG
int main()
{
    auto start_clock = chrono::high_resolution_clock::now();
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n, q;
    cin >> n >> q;
    vector<int> v(n);
    map<int, int> mp;
    for (int i = 0; i < n; ++i)
    {
        cin >> v[i];
        mp[v[i]] = 0;
    }
    vector<int> s;
    while (q--)
    {
        int x;
        cin >> x;
        if (mp[x] == 0)
        {
            mp[x] = 1;
            s.push_back(x);
        }
    }
    vector<int> ss;
    for (int i = 0; i < n; ++i)
    {
        if (mp[v[i]] == 0)
        {
            ss.push_back(v[i]);
        }
    }
    vector<int> ans;
    for (auto num : ss)
        ans.push_back(num);
    for (auto num : s)
        ans.push_back(num);
    for (int i = 0; i < ans.size(); i++)
    {
        if (i > 0)
            cout << ' ';
        cout << ans[i];
    }
    cout << '\n';
#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif
    return 0;
}
