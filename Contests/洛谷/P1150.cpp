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
    int ans = n;
    int NEW = 0, other = 0;
    while(1)
    {
        NEW = n / k;
        other = n % k;
        ans += NEW;
        n = NEW + other;
        if(n<k)
            break;
    }

    cout << ans << endl;
    return 0;
}