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
    vector<int> a(n + 1);
    int cnt = 0;
    for (int i = 1; i <= n; ++i)
    {
        cin >> a[i];
        cnt += (a[i] >= a[k] && a[i] > 0);
    }
    cout << cnt;
    return 0;
}
