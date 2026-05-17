#include <bits/stdc++.h>
using namespace std;

int main()
{
    int N, R;
    cin >> N >> R;
    vector<int> L(N + 1);
    int cnt0 = 0;
    int left = N + 1, right = 0;
    for (int i = 1; i <= N; i++)
    {
        cin >> L[i];
        if (L[i] == 0)
        {
            cnt0++;
            left = min(left, i);
            right = max(right, i);
        }
    }

    if (cnt0 == 0)
    {
        cout << 0 << endl;
        return 0;
    }

    vector<int> pref(N + 1, 0);
    for (int i = 1; i <= N; i++)
    {
        pref[i] = pref[i - 1] + (L[i] == 1);
    }

    int ans;
    if (R <= left)
    {
        ans = cnt0 + 2 * (pref[right] - pref[R]);
    }
    else if (R >= right)
    {
        ans = cnt0 + 2 * (pref[R] - pref[left]);
    }
    else
    {
        ans = cnt0 + 2 * (pref[R] - pref[left]) + 2 * (pref[right] - pref[R]);
    }

    cout << ans << endl;
    return 0;
}