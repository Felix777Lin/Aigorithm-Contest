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
    for (int i = 0; i < n; ++i)
    {
        cin >> v[i];
    }
    int cur = 0;
    bool ok = true;
    for (int x : v)
    {
        int g = (x - 1) / 10;
        if (g == cur)
        {
            continue;
        }
        else if (g == cur + 1)
        {
            cur++;
        }
        else
        {
            ok = false;
            break;
        }
    }
    if (ok)
        cout << "Yes\n";
    else
        cout << "No\n";

#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif
    return 0;
}
