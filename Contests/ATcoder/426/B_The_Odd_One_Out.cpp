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
    char a = s[0], b = s[1];
    if (a == b)
    {
        for (char c : s)
        {
            if (c != a)
            {
                cout << c << "\n";
                break;
            }
        }
    }
    else
    {
        if (s[2] == a)
            cout << b << "\n";
        else
            cout << a << "\n";
    }
    return 0;
}