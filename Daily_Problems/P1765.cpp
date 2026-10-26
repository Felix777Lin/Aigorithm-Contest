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
    string s;
    getline(cin, s);
    ll z = 0;
    for (char c : s)
    {
        if (c < 'a' || c > 'z')
            z++;
    }
    map<char, int> mp = {
        {'a', 1},
        {'b', 2},
        {'c', 3},
        {'d', 1},
        {'e', 2},
        {'f', 3},
        {'g', 1},
        {'h', 2},
        {'i', 3},
        {'j', 1},
        {'k', 2},
        {'l', 3},
        {'m', 1},
        {'n', 2},
        {'o', 3},
        {'p', 1},
        {'q', 2},
        {'r', 3},
        {'s', 4},
        {'t', 1},
        {'u', 2},
        {'v', 3},
        {'w', 1},
        {'x', 2},
        {'y', 3},
        {'z', 4},
    };
    ll cnt = 0;
    for (char c : s)
    {
        cnt += mp[c];
    }
    cout << cnt + z << '\n';

#ifdef DEBUG
    cerr
        << "\nTime consumed: " << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count() << " ms" << endl;
#endif

    return 0;
}