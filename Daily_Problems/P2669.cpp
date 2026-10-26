#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int k;
    cin >> k;
    ll sum = 0;
    int cnt = 0;
    int num = 1;
    while (cnt < k)
    {
        for (int i = 1; i <= num && cnt < k; i++)
        {
            sum += num;
            cnt++;
        }
        num++;
    }
    cout << sum << '\n';
    return 0;
}
