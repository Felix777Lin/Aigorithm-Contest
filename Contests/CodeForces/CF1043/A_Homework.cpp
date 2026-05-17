#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        int l1, l2;
        string a, b, c;
        cin >> l1 >> a >> l2 >> b >> c;
        int i = 0;
        for (char ch : c)
        {
            if (ch == 'V' && i < b.size())
            {
                a = b[i++] + a;
            }
            else if (ch == 'D' && i < b.size())
            {
                a += b[i++];
            }
        }
        cout << a << '\n';
    }
    return 0;
}