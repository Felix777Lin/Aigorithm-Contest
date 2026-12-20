#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
int main()
{
    ios::sync_with_stdio(false), cin.tie(0);
    int n;
    cin >> n;
    vector<int> v(n);
    for (auto &x : v)
        cin >> x;
    int l = 0, r = n - 1;
    LL a = 0, b = 0;
    bool f = true;
    while (l <= r)
    {
        int cur;
        if (v[l] > v[r])
            cur = v[l++];
        else
            cur = v[r--];
        if (f)
            a += cur;
        else
            b += cur;
        f = !f;
    }
    cout << a << ' ' << b;
    return 0;
}
