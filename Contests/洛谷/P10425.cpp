// 此题解只通过了一半测试点
// 此题解只通过了一半测试点
// 此题解只通过了一半测试点
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll Pow(int a, int n)
{
    if (n == 0)
    {
        return 1;
    }
    if (n % 2 == 0)
    {
        ll temp = Pow(a, n / 2);
        return temp * temp;
    }
    else
    {
        return a * Pow(a, n - 1);
    }
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    double n, d;
    cin >> n >> d;
    double res = d * Pow(2, n);
    cout << ceil(res);
    return 0;
}