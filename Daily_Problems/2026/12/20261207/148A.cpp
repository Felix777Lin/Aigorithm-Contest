#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false), cin.tie(nullptr);
    int k, l, m, n, d;
    cin >> k >> l >> m >> n >> d;
    vector<int> mark(d + 1, 0);

    for (int x = k; x <= d; x += k)
        mark[x] = 1;
    for (int x = l; x <= d; x += l)
        mark[x] = 1;
    for (int x = m; x <= d; x += m)
        mark[x] = 1;
    for (int x = n; x <= d; x += n)
        mark[x] = 1;

    int cnt = 0;
    for (int i = 1; i <= d; ++i)
        if (mark[i])
            cnt++;
    cout << cnt;
    return 0;
}
