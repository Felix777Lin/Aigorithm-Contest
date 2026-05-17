#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;
    vector<int> a(n + 1);
    set<int> st;
    vector<int> blanks;

    for (int i = 1; i <= n; ++i)
    {
        cin >> a[i];
        if (a[i] == -1)
        {
            blanks.push_back(i);
        }
        else
        {
            st.insert(a[i]);
        }
    }

    if (st.size() != (n - blanks.size()))
    {
        cout << "No\n";
        return 0;
    }

    vector<int> unused;
    for (int i = 1; i <= n; ++i)
    {
        if (st.find(i) == st.end())
        {
            unused.push_back(i);
        }
    }

    for (int i = 0; i < blanks.size(); ++i)
    {
        a[blanks[i]] = unused[i];
    }

    cout << "Yes\n";
    for (int i = 1; i <= n; ++i)
    {
        cout << a[i] << " ";
    }
    cout << "\n";

    return 0;
}
