#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int N, M;
    cin >> N >> M;
    string S, T;
    cin >> S >> T;
    vector<int> diff(N + 2, 0);

    for (int i = 0; i < M; ++i)
    {
        int L, R;
        cin >> L >> R;
        diff[L]++;
        diff[R + 1]--;
    }

    int cnt = 0;
    string res;
    for (int i = 1; i <= N; ++i)
    {
        cnt += diff[i];
        if (cnt % 2 == 1)
        {
            res += T[i - 1];
        }
        else
        {
            res += S[i - 1];
        }
    }
    cout << res << endl;
    return 0;
}
