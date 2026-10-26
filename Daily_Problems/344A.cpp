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
    int cnt = 1;
    vector<string> s(t);
    for (int i = 0; i < t; ++i)
    {
        cin >> s[i];
    }
    int it = 0;
    string tmp = s[0];
    while (it < t)
    {
        if (s[it] == tmp)
        {
            it++;
        }
        else
        {
            cnt++;
            tmp = s[it];
        }
    }
#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif
    cout << cnt << '\n';
    return 0;
}