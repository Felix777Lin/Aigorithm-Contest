#include <bits/stdc++.h>
using namespace std;

bool f1(string s)
{
    int l = 0, r = s.size() - 1;
    while (l < r)
        if (s[l++] != s[r--])
            return 0;
    return 1;
}

bool f2(string p)
{
    for (int i = 1; i < p.size(); ++i)
        if (p[i] < p[i - 1])
            return 0;
    return 1;
}

string f3(string s, vector<int> v)
{
    string t;
    int j = 0;
    for (int i = 0; i < s.size(); ++i)
    {
        if (j < v.size() && i + 1 == v[j])
            j++;
        else
            t += s[i];
    }
    return t;
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        string s;
        cin >> n >> s;
        bool ok = 0;
        for (int m = 0; m < (1 << n); ++m)
        {
            vector<int> v;
            string p;
            for (int i = 0; i < n; ++i)
            {
                if (m & (1 << i))
                {
                    v.push_back(i + 1);
                    p += s[i];
                }
            }
            if (!f2(p))
                continue;
            string r = f3(s, v);
            if (f1(r))
            {
                cout << v.size() << '\n';
                for (int x : v)
                    cout << x << ' ';
                cout << '\n';
                ok = 1;
                break;
            }
        }
        if (!ok)
            cout << "-1\n";
    }
    return 0;
}