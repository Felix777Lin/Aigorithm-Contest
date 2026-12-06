#include <bits/stdc++.h>
using namespace std;
typedef long long LL;

// #define DEBUG

int main()
{
    auto start_clock = chrono::high_resolution_clock::now();

    ios::sync_with_stdio(false), cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> a(n);
    int mi = 1e9, mx = -1;
    int pos_mx = 0, pos_mi = 0;
    for (int i = 0; i < n; ++i)
    {
        cin >> a[i];
        if (a[i] > mx)
        {
            mx = a[i];
            pos_mx = i;
        }
        if (a[i] <= mi)
        {
            mi = a[i];
            pos_mi = i;
        }
    }
    int y = pos_mx;
    int x = (n - 1) - pos_mi;
    int ans = y + x;
    if (pos_mx > pos_mi)
        ans--;
    cout << ans;
#ifdef DEBUG
    cerr
        << "\nTime consumed: "
        << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
        << " ms" << endl;
#endif

    return 0;
}
