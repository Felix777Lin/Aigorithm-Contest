#include <bits/stdc++.h>
#include <chrono>
using namespace std;
typedef long long LL;
// #define DEBUG

int main()
{
#ifdef DEBUG
    auto start_clock = chrono::high_resolution_clock::now();
#endif
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    double mx = -10;
    for (int i = 0; i < n; i++)
    {
        vector<int> a(m);
        LL sum = 0;
        for (int j = 0; j < m; j++)
        {
            cin >> a[j];
            sum += a[j];
        }
        sort(a.begin(), a.end());
        sum -= a[0] + a.back();
        double avg = 1.0 * sum / (m - 2);
        if (avg > mx)
        {
            mx = avg;
        }
    }
    printf("%.2lf\n", mx);

#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif
    return 0;
}
