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
    int t;
    cin >> t;
    string s;
    cin >> s;
    int op, a, b;
    string str;
    while (t--)
    {
        cin >> op;
        if (op == 1)
        {
            cin >> str;
            s += str;
            cout << s << '\n';
        }
        else if (op == 2)
        {
            cin >> a >> b;
            s = s.substr(a, b);
            cout << s << '\n';
        }
        else if (op == 3)
        {
            cin >> a >> str;
            s.insert(a, str);
            cout << s << '\n';
        }
        else if (op == 4)
        {
            cin >> str;
            int p = s.find(str);
            if (p == string::npos)
                cout << -1 << '\n';
            else
                cout << p << '\n';
        }
    }
#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif
    return 0;
}
