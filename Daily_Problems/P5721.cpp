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
    int cnt = 1;
    int len = n;
    vector<string> ans;
    for (int i = 1; i <= n; ++i)
    {
        string tmp;
        for (int j = len--; j >= 1; --j)
        {
            if (cnt < 10)
            {
                tmp += '0';
                tmp += to_string(cnt++);
            }
            else
                tmp += to_string(cnt++);
        }
        ans.push_back(tmp);
    }
    for (auto it : ans)
    {
        cout << it << '\n';
    }
    return 0;
}