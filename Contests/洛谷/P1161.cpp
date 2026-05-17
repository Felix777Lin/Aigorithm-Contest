#include <bits/stdc++.h>                    
using namespace std;
int main()
{
    ios::sync_with_stdio(false); 
    int n, t, i, j, ans = 0;
    
    double a;
    cin >> n;
    for(i = 1; i <= n;++i)
    {
        cin >> a >> t;
        for (j = 1; j <= t;++j)
            ans ^= int(j * a); 
    }
    cout << ans << endl;
    return 0;
}