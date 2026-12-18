#include <bits/stdc++.h>
using namespace std;
typedef long long LL;

int main()
{
    ios::sync_with_stdio(false), cin.tie(nullptr);
    int n;
    cin >> n;
    int cnt1 = 0, cnt2 = 0;
    for (int i = 0; i < n; ++i)
    {
        int x;
        cin >> x;
        if (x < 0)
        {
            if (cnt2 <= 0)
                cnt1++;
            else
                cnt2--;
        }
        else
            cnt2 += x;
    }
    cout << cnt1 << '\n';
    return 0;
}