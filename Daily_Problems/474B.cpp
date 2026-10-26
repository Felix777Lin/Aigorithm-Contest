#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; ++i)
    {
        cin >> v[i];
    }

    vector<ll> pre(n); 
    pre[0] = v[0];
    for (int i = 1; i < n; ++i)
    {
        pre[i] = v[i] + pre[i - 1];
    }

    int q;
    cin >> q;
    while (q--)
    {
        int id;
        cin >> id;
        auto it = lower_bound(pre.begin(), pre.end(), id);
        int pos = it - pre.begin()+1;
        cout << pos << '\n';
    }
    return 0;
}