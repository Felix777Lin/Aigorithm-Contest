#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
#define DEBUG
const int MXN = 1e8;
bitset<MXN> pri; // 标记某个数是否是合数 0代表素数 1代表合数
LL primes[MXN];  // 存素数集合
LL idx = 0;
inline void ola(LL x)
{
    pri.reset();
    for (LL i = 2; i <= x; ++i)
    {
        // 如果是素数
        if (!pri[i])
        {
            primes[++idx] = i;
        }
        for (LL j = 1; j <= idx; j++)
        {
            if (primes[j] > x / i)
                break;
            pri[i * primes[j]] = 1;
            if (i % primes[j] == 0)
                break;
        }
    }
}
int main()
{
    auto start_clock = chrono::high_resolution_clock::now();
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    LL n, q;
    cin >> n >> q;
    ola(n);
    while (q--)
    {
        int id;
        cin >> id;
        cout << primes[id] << '\n';
    }
#ifdef DEBUG
    cerr << "\nTime consumed: "
         << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
         << " ms" << endl;
#endif
    return 0;
}