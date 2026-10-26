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
    string s;
    getline(cin, s);
    int cnt = 0;
    for (int i = 0; i < (int)s.size(); ++i)
    {
        if (s[i] >= 33 & s[i] <= 126) // or s[i]!= ' ';
            cnt++;
    }

    cout << cnt;

#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif

    return 0;
}