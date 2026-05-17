#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int a[11] = {0, 5, 15, 30, 50, 75, 105, 140, 180, 225, 275};

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n, k;
    cin >> n >> k;
    int l = 0, r = n;
    int ans = 0;
    while (l <= r)
    {
        int mid = l + ((r - l) >> 1);
        if (a[mid] + k <= 240)
        {
            ans = mid;
            l = mid + 1;
        }
        else
            r = mid - 1;
    }
    cout << ans << '\n';
    return 0;
}
