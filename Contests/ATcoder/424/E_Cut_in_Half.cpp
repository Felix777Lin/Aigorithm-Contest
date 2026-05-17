#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cout << fixed << setprecision(15);

    int t;
    cin >> t;
    while (t--)
    {
        ll N, K, X;
        cin >> N >> K >> X;

        map<double, ll, greater<double>> lc;
        for (int i = 0; i < N; ++i)
        {
            double l;
            cin >> l;
            lc[l]++;
        }

        while (K > 0 && !lc.empty())
        {
            auto it = lc.begin();
            // 取最长的
            double ml = it->first;
            ll c = it->second;

            ll ct = min(K, c);

            if (c == ct)
            {
                lc.erase(it);
            }
            else
            {
                it->second -= ct;
            }

            double h = ml / 2.0;
            lc[h] += 2 * ct;

            K -= ct;
        }

        ll r = X;
        double a = 0.0;
        for (auto &[l, c] : lc)
        {
            if (c >= r)
            {
                a = l;
                break;
            }
            r -= c;
        }

        cout << a << '\n';
    }

    return 0;
}
