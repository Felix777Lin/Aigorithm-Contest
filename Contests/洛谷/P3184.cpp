#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int n, q;
vector<int> a;

void solve(int x, int y)
{
    int l = lower_bound(a.begin(), a.end(), x) - a.begin();
    int r = upper_bound(a.begin(), a.end(), y) - a.begin();
    cout << r - l << endl;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> q;
    a.resize(n);
    for (int i = 0; i < n; ++i)
    {
        cin >> a[i];
    }
    sort(a.begin(), a.end());

    while (q--)
    {
        int x, y;
        cin >> x >> y;
        solve(x, y);
    }
    return 0;
}