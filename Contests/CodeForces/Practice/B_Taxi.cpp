#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n;
    cin >> n;
    vector<int> s(n);
    int cnt1 = 0, cnt2 = 0, cnt3 = 0, cnt4 = 0;
    for (int i = 0; i < n; ++i)
    {
        cin >> s[i];
        if (s[i] == 1)
            cnt1++;
        else if (s[i] == 2)
            cnt2++;
        else if (s[i] == 3)
            cnt3++;
        else
            cnt4++;
    }
    int ans = cnt4;
    ans += cnt3;
    cnt1 = max(0, cnt1 - cnt3);
    int two = cnt2 / 2;
    int rem = cnt2 % 2;
    ans += two;
    if (rem)
    {
        ans++;
        cnt1 = max(0, cnt1 - 2);
    }
    ans += (cnt1 + 3) / 4;
    cout << ans << endl;
    return 0;
}