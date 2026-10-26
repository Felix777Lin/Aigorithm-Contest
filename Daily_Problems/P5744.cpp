#include <bits/stdc++.h>
using namespace std;
typedef long long LL;

// #define DEBUG

struct stu
{
    string name = "";
    int age = 0;
    int sc = 0;
};

int main()
{
    auto start_clock = chrono::high_resolution_clock::now();

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin >> t;
    stu st;
    while (t--)
    {
        cin >> st.name >> st.age >> st.sc;
        st.age += 1;
        st.sc = ((double)(st.sc * 1.2) >= 600) ? 600 : (int)(st.sc * 1.2);
        cout << st.name << ' ' << st.age << ' ' << st.sc << '\n';
    }

#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif

    return 0;
}