#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int n, c;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> c;
    vector<int> a(n);
    for (int i = 0; i < n; ++i)
    {
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    ll cnt = 0;
    for (int i = 0; i < n; ++i)
    {
        int tar = a[i] - c;
        vector<int>::iterator l = lower_bound(a.begin(), a.end(), tar);
        vector<int>::iterator r = upper_bound(a.begin(), a.end(), tar);
        cnt += r - l;
    }
    cout << cnt << endl;
    return 0;
}