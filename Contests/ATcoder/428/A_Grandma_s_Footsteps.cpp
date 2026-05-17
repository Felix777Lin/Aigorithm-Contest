#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int v, a, b, x;
    cin >> v >> a >> b >> x;
    int c = a + b;
    int n = x / c;
    int r = x % c;
    int e = min(r, a);
    cout << (n * a + e) * v << endl;
    return 0;
}