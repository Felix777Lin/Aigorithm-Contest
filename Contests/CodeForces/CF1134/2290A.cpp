#include <bits/stdc++.h>
using namespace std;
typedef long long LL;

// #define DEBUG

int main()
{
    auto start_clock = chrono::high_resolution_clock::now();

    ios::sync_with_stdio(false), cin.tie(nullptr);
    int t;
    cin >> t;
    bool f = false;
    while (t--)
    {
        int a, b, c;
        cin >> a >> b >> c;
        f = ((b - a == 1) && (c - b == 1));
        cout << (f ? "yes" : "no") << '\n';
    }

#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif

    return 0;
}