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
    int cnt = 0;
    while (m != 0)
    {
        m = n % m;
        cnt++;
    }
    cout << cnt << endl;
    return 0;
}
