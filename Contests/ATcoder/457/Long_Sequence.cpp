#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll N, K;
    cin >> N >> K;

    vector<vector<int>> A(N);
    vector<ll> L(N), C(N);

    for (int i = 0; i < N; ++i)
    {
        cin >> L[i];
        A[i].resize(L[i]);
        for (int j = 0; j < L[i]; ++j)
        {
            cin >> A[i][j];
        }
    }

    for (int i = 0; i < N; ++i)
    {
        cin >> C[i];
    }

    for (int i = 0; i < N; ++i)
    {
        ll total = C[i] * L[i];
        if (K > total)
        {
            K -= total;
        }
        else
        {
            cout << A[i][(K - 1) % L[i]];
            return 0;
        }
    }
    return 0;
}