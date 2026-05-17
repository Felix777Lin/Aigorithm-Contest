#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;
    vector<int> a(n), b(n, 0);
    for (int i = 0; i < n; ++i)
    {
        cin >> a[i];
    }

    for (int i = 0; i < n; ++i)
    {
        int l = 0, r = i;
        while (l < r)
        {
            if (a[l] < a[r])
            {
                b[r]++;
            }
            l++;
        }
    }

    for (int i = 0; i < n; ++i)
    {
        cout << b[i] << " ";
    }
    return 0;
}