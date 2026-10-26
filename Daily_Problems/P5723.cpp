#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define DEBUG

bool isP(int num)
{
    if (num <= 1)
        return false;
    if (num == 2 || num == 3)
        return true;
    if (num % 6 != 1 && num % 6 != 5)
        return false;
    int temp = sqrt(num);
    while (1LL * temp * temp > num)
        temp--;
    for (int i = 5; i <= temp; i += 6)
    {
        if (num % i == 0 || num % (i + 2) == 0)
            return false;
    }
    return true;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    auto start_clock = chrono::high_resolution_clock::now();

    int l;
    cin >> l;
    vector<int> v;
    for (int i = 2; i <= 100000; ++i)
    {
        if (isP(i))
        {
            v.push_back(i);
        }
    }

    vector<int> vv;
    ll sum = 0;
    for (auto it : v)
    {
        if (sum + it > l)
            break;
        sum += it;
        vv.push_back(it);
    }

    for (auto x : vv)
        cout << x << '\n';
    cout << vv.size();

#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif
    return 0;
}
