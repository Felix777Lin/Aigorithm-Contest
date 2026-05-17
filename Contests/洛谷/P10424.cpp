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
    int cnt = 0;
    for (int i = 1; i <= n; ++i)
    {
        int tmp = i, pos = 1;
        bool f = true;
        while (tmp)
        {
            if (tmp % 10 % 2 != pos % 2)
            {
                f = false;
                break;
            }
            tmp /= 10;
            pos++;
        }
        if (f)
            cnt++;
    }
    cout << cnt;
    return 0;
}