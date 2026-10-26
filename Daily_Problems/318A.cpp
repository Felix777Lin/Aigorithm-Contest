#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

// #define DEBUG

int main()
{
    // auto start_clock = chrono::high_resolution_clock::now();

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll n, k;
    cin >> n >> k;
    ll mid = n / 2 + (n & 1);
    cout << (k > mid ? 2 * (k - mid) : 2 * k - 1);

#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif

    return 0;
}