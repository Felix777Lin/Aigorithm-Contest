#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
// #define DEBUG
int main()
{
    auto start_clock = chrono::high_resolution_clock::now();
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n, c;
    cin >> n >> c;
    vector<int> a(n);
    for (int i = 0; i < n; ++i)
        cin >> a[i];
    stack<int> st;
    vector<int> v(n);
    int cnt = 0;
    int i = 0;
    while (i < n || !st.empty())
    {
        if (!st.empty())
        {
            int r = min(n, i + c - (int)st.size());
            int mi = INT_MAX;
            for (int j = i; j < r; ++j)
                mi = min(mi, a[j]);
            if (i == n || st.top() <= mi)
            {
                v[cnt++] = st.top();
                st.pop();
            }
            else
            {
                st.push(a[i++]);
            }
        }
        else
        {
            st.push(a[i++]);
        }
    }
    for (int j = 0; j < cnt; ++j)
        cout << v[j] << ' ';
    cout << '\n';
#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif
    return 0;
}
