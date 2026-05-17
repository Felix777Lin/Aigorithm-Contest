#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin >> t;
    while (t--)
    {
        int n, q;
        cin >> n >> q;
        vector<int> a(n);
        for (int i = 0; i < n; ++i)
        {
            cin >> a[i];
        }

        vector<int> pre(2 * n + 1, 0);
        for (int i = 0; i < 2 * n; ++i)
        {
            pre[i + 1] = pre[i] + a[i % n];
        }

        int shift = 0;
        while (q--)
        {
            int op;
            cin >> op;
            if (op == 1)
            {
                int c;
                cin >> c;
                shift = (shift + c) % n;
            }
            else
            {
                int l, r;
                cin >> l >> r;
                int start = shift + l - 1;
                int end = shift + r;
                int sum;
                if (end <= n)
                {
                    sum = pre[end] - pre[start];
                }
                else
                {
                    sum = (pre[n] - pre[start]) + (pre[end % n] + (end / n) * pre[n]);
                }
                cout << sum << "\n";
            }
        }
    }
    return 0;
}
