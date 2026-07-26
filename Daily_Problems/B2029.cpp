#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int h, r;
    cin >> h >> r;
    double all = (double)h * 3.14 * r * r;
    cout << ceil((double)20000 / all);
    return 0;
}