#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

bool ck(ll sum)
{
    ll l = 1, r = sum;
    while (l <= r)
    {
        ll mid = l + ((r - l) >> 1);
        if (mid == sum / mid && sum % mid == 0)
        {
            return true;
        }
        else if (mid < sum / mid)
        {
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
    }
    return false;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<ll> a(n);
        ll sum = 0;
        for (int i = 0; i < n; ++i)
        {
            cin >> a[i];
            sum += a[i];
        }

        cout << (ck(sum) ? "YES" : "NO") << "\n";
    }
    return 0;
}
