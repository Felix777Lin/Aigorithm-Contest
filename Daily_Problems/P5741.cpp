#include <bits/stdc++.h>
using namespace std;
typedef long long LL;

// #define DEBUG

struct P
{
    string n;
    int a, b, c;
};

int main()
{
    auto start_clock = chrono::high_resolution_clock::now();

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin >> t;
    P p;
    vector<P> v;
    vector<string> ans;
    while (t--)
    {
        cin >> p.n >> p.a >> p.b >> p.c;
        v.push_back(p);
    }
    for (int i = 0; i < v.size(); ++i)
    {
        for (int j = i + 1; j < v.size(); ++j)
        {
            if (abs(v[i].a - v[j].a) <= 5 && abs(v[i].b - v[j].b) <= 5 && abs(v[i].c - v[j].c) <= 5 && abs((v[i].a + v[i].b + v[i].c) - (v[j].a + v[j].b + v[j].c)) <= 10)
            {
                ans.push_back(v[i].n);
                ans.push_back(v[j].n);
            }
        }
    }
    int cnt = 0;
    for (int i = 0; i < ans.size(); ++i)
    {
        cout << ans[i];
        cout << ((i & 1) ? '\n' : ' ');
    }

#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif

    return 0;
}