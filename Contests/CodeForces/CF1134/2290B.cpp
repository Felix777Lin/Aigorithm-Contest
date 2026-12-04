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
    while (t--)
    {
        int n;
        string s;
        cin >> n >> s;
        char pen = 'B';
        LL cnt = 0;
        for (char c : s)
        {
            if (c == pen)
            {
                cnt++;
            }
            pen = c;
        }
        cout << cnt << '\n';
    }

#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif

    return 0;
}
