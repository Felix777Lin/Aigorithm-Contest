#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i)
        cin >> a[i];
    vector<bool> diff(n, false);
    for (int i = 1; i < n; ++i)
    {
        int d = abs(a[i] - a[i - 1]);
        if (d >= 1 && d <= n - 1)
        {
            diff[d] = true;
        }
    }
    bool isJolly = true;
    for (int i = 1; i < n; ++i)
    {
        if (!diff[i])
        {
            isJolly = false;
            break;
        }
    }
    cout << (isJolly ? "Jolly" : "Not jolly");
    return 0;
}