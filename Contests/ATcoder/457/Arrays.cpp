#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin >> t;
    vector<vector<int>> arr;
    while (t--)
    {
        int l;
        cin >> l;
        vector<int> v(l);
        for (int i = 0; i < l; ++i)
        {
            cin >> v[i];
        }
        arr.push_back(v);
    }
    int a, b;
    cin >> a >> b;
    cout << arr[a - 1][b - 1];
    return 0;
}
