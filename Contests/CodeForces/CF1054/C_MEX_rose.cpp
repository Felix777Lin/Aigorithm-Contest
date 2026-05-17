#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        vector<int> cnt(n + 2, 0);
        for (int i = 0; i < n; ++i)
        {
            int x;
            cin >> x;
            cnt[x]++;
        }
        int mis = 0;
        for (int i = 0; i < k; ++i)
            if (cnt[i] == 0)
                mis++;
        int has = cnt[k];
        cout << max(mis, has) << '\n';
    }
    return 0;
}