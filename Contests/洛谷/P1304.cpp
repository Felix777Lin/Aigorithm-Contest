#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

bool isPrime(ll n)
{
    if (n <= 1)
        return false;
    if (n <= 3)
        return true;
    if (n % 2 == 0 || n % 3 == 0)
        return false;
    for (ll i = 5; i * i <= n; i += 6)
    {
        if (n % i == 0 || n % (i + 2) == 0)
            return false;
    }
    return true;
}

int main()
{
    int n;
    cin >> n;
    for (int i = 4; i <= n; i += 2)
    {
        for (int j = 2; j < i; ++j)
        {
            if (!isPrime(j))
                continue;
            int k = i - j; // k 是 i - j
            if (isPrime(k) && j <= k)
            {
                printf("%d=%d+%d\n", i, j, k);
                break; // 找到第一个满足条件的方案后停止
            }
        }
    }
    return 0;
}