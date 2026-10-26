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
    vector<int> v(n);
    unordered_map<int, int> mp;
    for (int i = 0; i < n; ++i)
    {
        cin >> v[i];
        mp[v[i]]++;
    }
    int sum = 0;
    for (pair<int, int> i : mp)
    {
        if (i.second & 1)
        {
            sum += i.first;
        }
    }
    cout << sum << '\n';

#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif

    return 0;
}