#include <bits/stdc++.h>
using namespace std;
int n, m, a[100001], ans, k;
int main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    int i = 1;
    while (i <= n)
    {
        while (a[i] <= a[i - 1] && i <= n)
            i++; // 1
        while (a[i] >= a[i - 1] && i <= n)
            i++; // 2
        ans++;
    }
    printf("%d", ans - 2); // 最开始与最后都算了所以减掉
    return 0;
}