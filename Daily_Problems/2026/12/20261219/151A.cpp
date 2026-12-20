#include <bits/stdc++.h>
using namespace std;
typedef long long LL;

int main()
{
    ios::sync_with_stdio(false), cin.tie(nullptr);
    int n, k, l, c, d, p, nl, np;
    cin >> n >> k >> l >> c >> d >> p >> nl >> np;

    int x = k * l / nl;
    int y = c * d;
    int z = p / np;

    int total = min({x, y, z});
    cout << total / n;
    return 0;
}
