#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    vector<int> budget(13); // 预算数组，budget[i] 表示第 i 个月的支出
    int now = 0, keep = 0;  // now 是每月初的余额，keep 是累计存储的金额

    for (int i = 1; i <= 12; ++i)
    {
        cin >> budget[i];
        now += 300;

        int diff = now - budget[i];
        if (diff >= 0)
        {
            now = diff;
            keep += now / 100 * 100;
            now %= 100;
        }
        else
        {
            cout << -i << endl;
            return 0;
        }
    }
    cout << keep * 1.2 + now << endl;
    return 0;
}