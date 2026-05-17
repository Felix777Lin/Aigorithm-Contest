#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int a, b;
    cin >> a >> b;
    string s = "";
    s = to_string(a) + '.' + to_string(b);
    double num = stod(s);
    int cnt = 0;
    while (num >= 1.9)
    {
        cnt++;
        num -= 1.9;
    }
    cout << cnt;
    return 0;
}