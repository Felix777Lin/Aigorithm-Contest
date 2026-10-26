#include <bits/stdc++.h>
#include <chrono>
using namespace std;
typedef long long LL;
// #define DEBUG
int main()
{
    auto start_clock = chrono::high_resolution_clock::now();
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    vector<int> v;
    int x;
    while (cin >> x)
        v.push_back(x);
    LL sum = accumulate(v.begin(), v.end(), 0LL);
    LL ans = sum * (1LL << (v.size() - 1));
    cout << ans;
#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif
    return 0;
}
