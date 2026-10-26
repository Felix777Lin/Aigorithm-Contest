#include <bits/stdc++.h>
#include <chrono>
using namespace std;
typedef long long ll;
// #define DEBUG
int n, k;
int a[11];

void dfs(int i, int s)
{
    if (i == n)
    {
        if ((k - s) % n == 0)
        {
            a[n] = (k - s) / n;
            for (int j = 1; j <= n; j++)
            {
                if (j > 1)
                    cout << ' ';
                cout << a[j];
            }
            cout << '\n';
        }
    }
    else
    {
        for (a[i] = 0; s + a[i] * i <= k; a[i]++)
        {
            dfs(i + 1, s + a[i] * i);
        }
    }
}

int main()
{
    auto start_clock = chrono::high_resolution_clock::now();
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> k;
    dfs(1, 0);
#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif
    return 0;
}
