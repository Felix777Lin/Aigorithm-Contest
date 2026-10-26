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
    int t;
    cin >> t;
    int sum = 0;
    vector<int> v(t);
    for (int i = 0; i < t; ++i)
    {
        cin >> v[i];
        if (i >= (t / 2))
        {
            sum += v[i];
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