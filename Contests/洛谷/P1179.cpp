#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int find2(int x)
{
    int cnt = 0;
    string s = to_string(x);
    for (auto it : s)
    {
        if (it == '2')
            cnt++;
    }
    return cnt;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int l, r;
    cin >> l >> r;
    int res = 0;
    for (int i = l; i <= r; ++i)
    {
        res += find2(i);
    }
    cout << res;
    return 0;
}