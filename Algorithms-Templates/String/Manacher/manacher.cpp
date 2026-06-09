#include <bits/stdc++.h>
using namespace std;

string process(const string &s)
{
    int n = s.size();
    string res;
    res.reserve(2 * n + 1);
    for (int i = 0; i < 2 * n + 1; ++i)
    {
        res += (i & 1) ? s[i >> 1] : '#';
    }
    return res;
}

// Manacher 求最长回文子串长度
int manacher(const string &s)
{
    if (s.empty())
        return 0;

    string t = process(s);
    int m = t.size();
    vector<int> r(m, 0);
    int C = -1;   // 当前最右回文的中心
    int R = -1;   // 当前最右回文的右边界的下一个位置
    int maxR = 0; // 最大的回文半径

    for (int i = 0; i < m; ++i)
    {

        // 利用对称性初始化回文半径
        r[i] = (R > i) ? min(r[2 * C - i], R - i) : 1;

        // 2. 尝试向两边扩展，更新 r[i]
        while (i + r[i] < m && i - r[i] >= 0 && t[i + r[i]] == t[i - r[i]])
        {
            r[i]++;
        }

        // 更新最右边界
        if (i + r[i] > R)
        {
            R = i + r[i];
            C = i;
        }

        // 更新最大半径
        maxR = max(maxR, r[i]);
    }
    return maxR - 1;
}