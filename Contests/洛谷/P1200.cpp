#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll getSum(string x)
{
    ll sum = 1;
    for (auto it : x)
    {
        sum = (sum * (it - 'A' + 1)) % 47; 
    }
    return sum;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    string a, b;
    cin >> a >> b;
    cout << (getSum(a) == getSum(b) ? "GO" : "STAY");
    return 0;
}