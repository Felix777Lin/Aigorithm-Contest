#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n, k;
    cin >> n >> k;
    ll sum1 = 0, sum2 = 0;
    ll a = 0, b = 0;
    for (int i = 1; i <= n; ++i)
    {
        if ((i % k == 0))
        {
            sum1 += i;
            a++;
        }
        else
        {
            sum2 += i;
            b++;
        }
    }
    double ans1 = (double)sum1 / a;
    double ans2 = (double)sum2 / b;
    cout << fixed << setprecision(1);
    cout << ans1 << " " << ans2;
    return 0;
}