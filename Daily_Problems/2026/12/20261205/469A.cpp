#include <bits/stdc++.h>
using namespace std;
typedef long long LL;

// #define DEBUG

int main()
{
    auto start_clock = chrono::high_resolution_clock::now();

    ios::sync_with_stdio(false), cin.tie(nullptr);
    int n;
    cin >> n;
    int a, b;
    cin >> a;
    set<int> st;
    while (a--)
    {
        int x;
        cin >> x;
        st.insert(x);
    }
    cin >> b;
    while (b--)
    {
        int x;
        cin >> x;
        st.insert(x);
    }
    if (st.size() < n)
    {
        cout << "Oh, my keyboard!\n";
    }
    else
        cout << "I become the guy.\n";

#ifdef DEBUG
    cerr
        << "\nTime consumed: "
        << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
        << " ms" << endl;
#endif

    return 0;
}