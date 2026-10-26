#include <bits/stdc++.h>
#include <climits>
using namespace std;
typedef long long ll;
// #define DEBUG

int main()
{
    auto start_clock = chrono::high_resolution_clock::now();
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n, k;
    cin >> n >> k;
    vector<int> v(n + 1);
    unordered_map<int, int> mp;

    for (int i = 1; i <= n; ++i)
    {
        cin >> v[i];
        mp[v[i]]++;
    }

    int mx = INT_MIN;
    for (auto &it : mp)
    {
        mx = max(mx, it.second);
    }

    ll sum = 0;
    for (int i = 1; i <= k; ++i)
    {
        sum += (mp[i] + 1 >= mx);
    }
    cout << sum << '\n';

#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif
    return 0;
}
