#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n;
    cin >> n;
    vector<int> d(n);
    for (auto &x : d)
        cin >> x;
    int l = 0;
    for (int i = 0; i < n; i++)
    {
        if (d[i] == 0)
            l = i + 1;
        else
            break;
    }
    int r = n;
    for (int i = n - 1; i >= 0; i--)
    {
        if (d[i] == 0)
            r = i;
        else
            break;
    }
    cout << max(0, r - l - 1) << endl;
    return 0;
}
