#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
// #define DEBUG

vector<pair<int, int>> f(const string &s, int target)
{
    vector<pair<int, int>> res;
    int a = 0, b = 0;
    for (char c : s)
    {
        if (c == 'W')
            a++;
        else if (c == 'L')
            b++;
        bool over = false;
        if ((a >= target || b >= target) && abs(a - b) >= 2)
        {
            over = true;
        }
        if (over)
        {
            res.emplace_back(a, b);
            a = 0;
            b = 0;
        }
    }
    res.emplace_back(a, b);
    return res;
}

int main()
{
    auto start_clock = chrono::high_resolution_clock::now();
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    char ch;
    string s;
    while (cin.get(ch))
    {
        if (ch == 'E')
        {
            break;
        }
        if (ch == '\n' || ch == ' ')
            continue;
        s += ch;
    }

    auto v11 = f(s, 11);
    auto v21 = f(s, 21);

    for (auto &p : v11)
    {
        cout << p.first << ":" << p.second << '\n';
    }
    cout << '\n';
    for (auto &p : v21)
    {
        cout << p.first << ":" << p.second << '\n';
    }

#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif
    return 0;
}
