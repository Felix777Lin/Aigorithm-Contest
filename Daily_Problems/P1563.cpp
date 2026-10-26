#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
// #define DEBUG

struct Person
{
    int face; // 0朝内，1朝外
    string name;
};

int main()
{
    auto start_clock = chrono::high_resolution_clock::now();
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, m;
    cin >> n >> m;
    vector<Person> per(n);
    for (int i = 0; i < n; i++)
    {
        cin >> per[i].face >> per[i].name;
    }

    int cur = 0;

    while (m--)
    {
        int a, s;
        cin >> a >> s;
        int delta;
        int f = per[cur].face;

        if (a == 0)
        {
            if (f == 0)
                delta = -s;
            else
                delta = s;
        }
        else
        {
            if (f == 0)
                delta = s;
            else
                delta = -s;
        }
        cur = (cur + delta + n) % n;
    }
    cout << per[cur].name << endl;

#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif
    return 0;
}
