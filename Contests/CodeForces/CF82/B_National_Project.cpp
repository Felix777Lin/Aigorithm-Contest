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
    while (t--)
    {
        ll n, a, b;
        cin >> n >> a >> b;
        ll req = (n + 1) / 2;
        ll full = req / a;
        ll rem = req % a;

        if (rem == 0)
        {
            full--;
            rem = a;
        }

        ll days = full * (a + b) + rem;
        cout << max(days, n) << '\n';
    }
    return 0;
}
