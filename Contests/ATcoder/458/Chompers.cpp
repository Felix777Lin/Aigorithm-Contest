#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    string s;
    cin >> s;
    int l;
    cin >> l;
    for (int i = l; i < s.size() - l; ++i)
    {
        cout << s[i];
    }
    return 0;
}
