#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

// #define DEBUG

bool ck(int x)
{
    int orig = x, rev = 0;
    while (x > 0)
    {
        rev = rev * 10 + x % 10;
        x /= 10;
    }
    return orig == rev;
}

bool isP(ll n)
{
    if (n <= 1)
        return false;
    if (n == 2 || n == 3)
        return true;
    if (n % 2 == 0 || n % 3 == 0)
        return false;
    if (n % 6 != 1 && n % 6 != 5)
        return false;
    ll temp = sqrt(n);
    while (1LL * temp * temp > n)
        temp--;
    for (int i = 5; i <= temp; i += 6)
    {
        if (n % i == 0 || n % (i + 2) == 0)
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
    int a, b;
    cin >> a >> b;
    vector<int> v, vv;
    for (int i = a; i <= b; ++i)
    {
        if (ck(i))
        {
            v.push_back(i);
        }
    }
    for (int i = 0; i < v.size(); ++i)
    {
        if (isP(v[i]))
        {
            vv.push_back(v[i]);
        }
    }
    for (auto it : vv)
    {
        cout << it << '\n';
    }

#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif

    return 0;
}