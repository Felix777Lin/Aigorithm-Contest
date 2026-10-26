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
    string a, b, c, d;
    getline(cin, a);
    getline(cin, b);
    getline(cin, c);
    getline(cin, d);
    map<char, int> mp;
    for (int i = 0; i < a.size(); ++i)
    {
        if (a[i] >= 'A' && a[i] <= 'Z')
        {
            mp[a[i]]++;
        }
    }
    for (int i = 0; i < b.size(); ++i)
    {
        if (b[i] >= 'A' && b[i] <= 'Z')
        {
            mp[b[i]]++;
        }
    }
    for (int i = 0; i < c.size(); ++i)
    {
        if (c[i] >= 'A' && c[i] <= 'Z')
        {
            mp[c[i]]++;
        }
    }
    for (int i = 0; i < d.size(); ++i)
    {
        if (d[i] >= 'A' && d[i] <= 'Z')
        {
            mp[d[i]]++;
        }
    }

    int mx = 0;
    for (char ch = 'A'; ch <= 'Z'; ch++)
        mx = max(mx, mp[ch]);
    for (int h = mx; h >= 1; h--)
    {
        for (char ch = 'A'; ch <= 'Z'; ch++)
        {
            if (mp[ch] >= h)
                cout << "* ";
            else
                cout << "  ";
        }
        cout << '\n';
    }
    for (char ch = 'A'; ch <= 'Z'; ch++)
    {
        cout << ch << " ";
    }
    cout << '\n';

#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif
    return 0;
}