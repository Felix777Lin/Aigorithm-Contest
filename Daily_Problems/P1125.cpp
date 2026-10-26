#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

// #define DEBUG

bool isp(int n)
{
    if (n <= 1)
        return false;
    if (n == 2 || n == 3)
        return true;
    if (n % 2 == 0 || n % 3 == 0)
        return false;
    for (int i = 5; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            return false;
        }
    }
    return true;
}

int main()
{
    auto start_clock = chrono::high_resolution_clock::now();

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    string s;
    cin >> s;
    int mx = -1, mi = 101;
    map<char, int> mp;
    for (char c : s)
    {
        mp[c]++;
    }
    for (char c : s)
    {
        if (mp[c] >= mx)
        {
            mx = mp[c];
        }
        if (mp[c] <= mi)
        {
            mi = mp[c];
        }
    }
    int diff = mx - mi;
    if (isp(diff))
    {
        cout << "Lucky Word" << '\n'
             << diff;
    }
    else
        cout << "No Answer" << '\n'
             << 0;

#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif

    return 0;
}