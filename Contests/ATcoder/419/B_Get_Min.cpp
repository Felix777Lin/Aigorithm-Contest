#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin >> t;
    priority_queue<int, vector<int>, greater<int>> pq;
    while (t--)
    {
        int op;
        cin >> op;
        if (op == 1)
        {
            int x;
            cin >> x;
            pq.push(x);
        }
        else if (op == 2)
        {
            cout << pq.top() << endl;
            pq.pop();
        }
    }

    return 0;
}