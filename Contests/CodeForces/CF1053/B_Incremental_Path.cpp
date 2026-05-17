#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        string op;
        cin >> op;
        set<int> st;
        for (int i = 0; i < m; ++i)
        {
            int x;
            cin >> x;
            st.insert(x);
        }

        vector<int> f(n + 1);
        f[0] = 1;
        for (int i = 0; i < n; ++i)
        {
            int pos = 1;
            for (int j = 0; j <= i; ++j)
            {
                if (op[j] == 'A')
                {
                    pos++;
                }
                else
                {
                    pos++;
                    auto it = st.lower_bound(pos);
                    while (it != st.end() && *it == pos)
                    {
                        pos++;
                        ++it;
                    }
                }
            }
            f[i + 1] = pos;
            st.insert(pos); 
        }

        vector<int> res(st.begin(), st.end());
        cout << res.size() << '\n';
        for (int x : res)
            cout << x << ' ';
        cout << '\n';
    }
    return 0;
}
