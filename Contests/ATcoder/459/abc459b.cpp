#include <bits/stdc++.h>
using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    string str = "22233344455566677778889999";
    int n;
    string s, ans;

    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> s;
        ans += str[s[0] - 'a'];
    }
    cout << ans << endl;

    return 0;
}
