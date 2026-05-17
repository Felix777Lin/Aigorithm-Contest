#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    double s, a, b;
    cin >> s >> a >> b;

    double total_time = s * (3 * b + a) / (3 * b * b - a * a);

    cout << fixed << setprecision(6) << total_time << endl;

    return 0;
}