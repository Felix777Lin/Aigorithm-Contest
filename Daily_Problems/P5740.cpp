#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
// #define DEBUG

struct P
{
    string name;
    int a;
    int b;
    int c;
};

int main()
{
    auto start_clock = chrono::high_resolution_clock::now();
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    P p;
    P ans;
    int mx = -1;

    while (t--)
    {
        cin >> p.name >> p.a >> p.b >> p.c;
        int sum = p.a + p.b + p.c;
        if (sum > mx)
        {
            mx = sum;
            ans = p;
        }
    }
    cout << ans.name << " " << ans.a << " " << ans.b << " " << ans.c << "\n";

#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif
    return 0;
}