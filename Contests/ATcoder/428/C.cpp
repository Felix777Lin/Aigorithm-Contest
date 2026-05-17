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
    stack<char> stk;
    vector<int> tmp;
    while (q--)
    {
        int op;
        cin >> op;
        if (op == 1)
        {
            char c;
            cin >> c;
            if (!stk.empty() && stk.top() == '(' && c == ')')
            {
                stk.pop();
                tmp.push_back(1);
            }
            else
            {
                stk.push(c);
                tmp.push_back(0);
            }
        }
        else
        {
            int lst = tmp.back();
            tmp.pop_back();
            if (lst == 1)
                stk.push('(');
            else
                stk.pop();
        }
        cout << (stk.empty() ? "Yes" : "No") << '\n';
    }
    return 0;
}