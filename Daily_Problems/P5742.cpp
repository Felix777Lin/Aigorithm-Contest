#include <bits/stdc++.h>
using namespace std;
typedef long long LL;

// #define DEBUG
struct P
{
    int id;
    int a, b;
    bool j(P p)
    {
        return (p.a + p.b > 140) && (p.a * 7 + p.b * 3 >= 800);
    }
};

int main()
{
    auto start_clock = chrono::high_resolution_clock::now();

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    P p;
    int t;
    cin >> t;
    vector<P> v(t);
    for (int i = 0; i < t; ++i)
    {
        cin >> v[i].id >> v[i].a >> v[i].b;
        if (p.j(v[i]))
        {
            cout << "Excellent";
        }
        else
            cout << "Not excellent";
        cout << '\n';
    }

#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif

    return 0;
}