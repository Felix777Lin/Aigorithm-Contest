#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int H, W;
    cin >> H >> W;
    vector<string> g(H);
    for (int i = 0; i < H; ++i)
        cin >> g[i];
    int d[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
    bool v = 1;
    for (int i = 0; i < H && v; ++i)
    {
        for (int j = 0; j < W && v; ++j)
        {
            if (g[i][j] == '#')
            {
                int c = 0;
                for (auto &x : d)
                {
                    int ni = i + x[0], nj = j + x[1];
                    if (ni >= 0 && ni < H && nj >= 0 && nj < W && g[ni][nj] == '#')
                        c++;
                }
                if (c != 2 && c != 4)
                    v = 0;
            }
        }
    }
    cout << (v ? "Yes" : "No") << endl;
    return 0;
}
