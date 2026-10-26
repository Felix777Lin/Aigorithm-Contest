#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
// #define DEBUG
int main()
{
    auto start_clock = chrono::high_resolution_clock::now();
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n;
    cin >> n;
    char tmp = 0;
    string s;
    int x, y;
    string ans = "";
    for (int i = 0; i < n; ++i)
    {
        cin >> s;
        if (s == "a" || s == "b" || s == "c")
        {
            tmp = s[0];
            cin >> x >> y;
            if (tmp == 'a')
            {
                ans = to_string(x) + "+" + to_string(y) + "=" + to_string(x + y);
            }
            else if (tmp == 'b')
            {
                ans = to_string(x) + "-" + to_string(y) + "=" + to_string(x - y);
            }
            else if (tmp == 'c')
            {
                ans = to_string(x) + "*" + to_string(y) + "=" + to_string(x * y);
            }
        }
        else
        {
            x = stoi(s);
            cin >> y;
            if (tmp == 'a')
            {
                ans = to_string(x) + "+" + to_string(y) + "=" + to_string(x + y);
            }
            else if (tmp == 'b')
            {
                ans = to_string(x) + "-" + to_string(y) + "=" + to_string(x - y);
            }
            else if (tmp == 'c')
            {
                ans = to_string(x) + "*" + to_string(y) + "=" + to_string(x * y);
            }
        }
        cout << ans << '\n';
        cout << (int)ans.size() << '\n';
        ans = "";
    }
#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif
    return 0;
}
