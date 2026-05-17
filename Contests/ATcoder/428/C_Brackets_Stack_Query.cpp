#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int q;
    cin >> q;
    string s;
    stack<char> st;
    stack<pair<char, bool>> his;

    while (q--)
    {
        int op;
        cin >> op;
        if (op == 1)
        {
            char c;
            cin >> c;
            s += c;
            bool f = false;
            if (c == '(')
            {
                st.push(c);
            }
            else
            {
                if (!st.empty() && st.top() == '(')
                {
                    st.pop();
                    f = true;
                }
                else
                {
                    st.push(c);
                }
            }
            his.push({c, f});
        }
        else
        {
            if (!s.empty())
            {
                s.pop_back();
                auto [c, f] = his.top();
                his.pop();
                if (c == '(')
                {
                    if (!st.empty() && st.top() == '(')
                    {
                        st.pop();
                    }
                }
                else
                {
                    if (f)
                    {
                        st.push('(');
                    }
                    else
                    {
                        if (!st.empty() && st.top() == ')')
                        {
                            st.pop();
                        }
                    }
                }
            }
        }
        cout << (st.empty() ? "Yes" : "No") << '\n';
    }
    return 0;
}