#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    ll sum = 0;
    for (int i = 0; i < n;++i)
    {
        cin >> a[i];
        if(i==k-1)
            sum -= a[i];
        else
            sum += a[i];
    }
    cout << sum;
    return 0;
}