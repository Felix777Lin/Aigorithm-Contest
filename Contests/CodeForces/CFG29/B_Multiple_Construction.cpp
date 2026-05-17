#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int m = 2 * n;
        vector<int> ans(m);
        vector<bool> used(m, false);

        // 从大到小放置数字，避免位置冲突
        for (int x = n; x >= 1; --x)
        {
            // 找到第一个可用位置i
            for (int i = 0; i < m; ++i)
            {
                if (!used[i])
                {
                    // 寻找i + k*x的合法位置（k≥1）
                    for (int k = 1; i + k * x < m; ++k)
                    {
                        int j = i + k * x;
                        if (!used[j])
                        {
                            ans[i] = x;
                            ans[j] = x;
                            used[i] = used[j] = true;
                            goto next_num; // 找到位置后处理下一个数字
                        }
                    }
                }
            }
        next_num:;
        }

        for (int num : ans)
            cout << num << " ";
        cout << '\n';
    }
    return 0;
}
