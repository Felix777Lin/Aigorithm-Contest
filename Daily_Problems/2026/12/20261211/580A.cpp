#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
int main()
{
    ios::sync_with_stdio(false), cin.tie(nullptr);
    int t;
    cin >> t;
    vector<int> a(t);
    int l = 0, r = 0, mx = 1;
    for (int i = 0; i < t; ++i)
        cin >> a[i];
    for (int i = 1; i < t; ++i)
    {
        if (a[i - 1] <= a[i])
            r++;
        else
            l = r;
        mx = max(mx, r - l + 1);
    }
    cout << mx;
}
