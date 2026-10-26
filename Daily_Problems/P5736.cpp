#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

// #define DEBUG

bool isP(ll x)
{
    if (x <= 1)
        return false;
    if (x == 2 || x == 3)
        return true;
    if (x % 2 == 0 || x % 3 == 0)
    {
        return false;
    }
    for (ll i = 2; (ll)i * i <= x; i++)
    {
        if (x % i == 0)
            return false;
    }
    return true;
}

int main()
{
    auto start_clock = chrono::high_resolution_clock::now();

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin >> t;
    vector<int> ans;
    while (t--)
    {
        int x;
        cin >> x;
        if (isP(x))
            ans.push_back(x);
    }
    for (auto it : ans)
        cout << it << ' ';

#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif

    return 0;
}