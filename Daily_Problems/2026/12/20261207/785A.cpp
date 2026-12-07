#include <bits/stdc++.h>
using namespace std;
typedef long long LL;

int main()
{
    auto start_clock = chrono::high_resolution_clock::now();

    ios::sync_with_stdio(false), cin.tie(nullptr);
    int t;
    cin >> t;
    vector<string> v(t);
    LL cnt = 0;
    for (int i = 0; i < t; ++i)
    {
        cin >> v[i];
        if (v[i] == "Icosahedron")
            cnt += 20;
        if (v[i] == "Cube")
            cnt += 6;
        if (v[i] == "Tetrahedron")
            cnt += 4;
        if (v[i] == "Dodecahedron")
            cnt += 12;
        if (v[i] == "Octahedron")
            cnt += 8;
    }
    cout << cnt << '\n';
    return 0;
}