#include <bits/stdc++.h>
#include <chrono>
using namespace std;
typedef long long LL;
// #define DEBUG

vector<vector<int>> arr;
void f(int x, int si, int sj)
{
    if (x == 1)
        return;
    int half = x / 2;
    for (int i = si; i < si + half; ++i)
    {
        for (int j = sj; j < sj + half; ++j)
        {
            arr[i][j] = 0;
        }
    }
    f(half, si, sj + half);        // 右上块
    f(half, si + half, sj);        // 左下块
    f(half, si + half, sj + half); // 右下块
}

int main()
{
    auto start_clock = chrono::high_resolution_clock::now();
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n;
    cin >> n;
    int a = 1;
    for (int i = 0; i < n; ++i)
    {
        a *= 2;
    }
    arr.assign(a, vector<int>(a, 1));
    f(a, 0, 0);

    for (auto it : arr)
    {
        for (auto i : it)
        {
            cout << i << ' ';
        }
        cout << '\n';
    }
#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif
    return 0;
}
