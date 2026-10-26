#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin >> t;
    int cnt = 0;
    while (t--)
    {
        int a, b;
        cin >> a >> b;
        cnt += (b - a >= 2);
    }
    cout << cnt << '\n';
    return 0;
}