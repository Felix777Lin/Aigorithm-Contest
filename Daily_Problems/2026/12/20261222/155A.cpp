#include <bits/stdc++.h>
using namespace std;
typedef long long LL;

int main()
{
    ios::sync_with_stdio(false), cin.tie(nullptr);
    int n, x, mx, mi, cnt = 0;
    cin >> n >> x;
    mx = mi = x;
    for (int i = 1; i < n; ++i)
    {
        cin >> x;
        if (x > mx)
            mx = x, cnt++;
        if (x < mi)
            mi = x, cnt++;
    }
    cout << cnt << '\n';
    return 0;
}
