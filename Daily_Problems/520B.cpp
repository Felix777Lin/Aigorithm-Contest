// #include <bits/stdc++.h>
// using namespace std;
// typedef long long ll;
// int main()
// {
//     ios_base::sync_with_stdio(false);
//     cin.tie(0);
//     cout.tie(0);
//     int n, m;
//     cin >> n >> m;
//     if (n >= m)
//     {
//         cout << n - m << endl;
//         return 0;
//     }
//     int ans = 0;
//     while (m > n)
//     {
//         if (m & 1)
//         {
//             m++;
//             ans++;
//         }
//         m /= 2;
//         ans++;
//     }
//     ans += n - m;
//     cout << ans << endl;
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n, m;
    cin >> n >> m;
    queue<int> q;
    q.push(n);
    const int max = 2e5;
    int dist[max];
    memset(dist, -1, sizeof(dist));
    dist[n] = 0;
    while (!q.empty())
    {
        int cur = q.front();
        q.pop();

        if (cur == m)
        {
            cout << dist[cur] << '\n';
            return 0;
        }
        int nx1 = cur << 1;
        if (nx1 < max && dist[nx1] == -1)
        {
            dist[nx1] = dist[cur] + 1;
            q.push(nx1);
        }
        int nx2 = cur - 1;
        if (nx2 > 0 && dist[nx2] == -1)
        {
            dist[nx2] = dist[cur] + 1;
            q.push(nx2);
        }
    }
    return 0;
}