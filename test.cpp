#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

constexpr int LEN = 10004;

struct Big
{
    int d[LEN];
    int len;
    bool neg;
    Big()
    {
        len = 1;
        d[0] = 0;
        neg = false;
    }
};

// 零标准化 就是数字0
inline void zero(Big &x)
{
    x.len = 1;
    x.d[0] = 0;
    x.neg = false;
}

inline void trim(Big &x)
{
    while (x.len > 1 && x.d[x.len - 1] == 0)
        --x.len;
}

inline void read(Big &x, const char *s)
{
    zero(x);
    int p = 0;
    bool negt = false; // 符号位
    if (s[p] == '-')
    {
        negt = true;
        ++p;
    }
    // 跳过前导0
    while (s[p] == '0')
    {
        ++p;
    }
    if (s[p] == '\0')
    {
        zero(x);
        return;
    }
    int L = 0; // 有效数字的位数
    while (s[p + L])
        ++L;
    x.len = L;
    // 翻转存入
    for (int i = 0; i < L; ++i)
    {
        x.d[L - i - 1] = s[p + i] - '0';
    }
    x.neg = negt;
}

inline void print(const Big &x)
{
    // 如果是负数并且不是负0
    if (x.neg && !(x.len == 1 && x.d[0] == 0))
        putchar('-');
    for (int i = x.len - 1; i >= 0; --i)
    {
        putchar(x.d[i] + '0');
    }
    putchar('\n');
}

/* ---------- 比较 ---------- */
// 绝对值比较 1: |a|>|b|  0: 相等  -1: 小于
inline int absCmp(const Big &a, const Big &b)
{
    if (a.len != b.len)
        return a.len > b.len ? 1 : -1;
    for (int i = a.len - 1; i >= 0; --i)
        if (a.d[i] != b.d[i])
            return a.d[i] > b.d[i] ? 1 : -1;
    return 0;
}

// 带符号的比较
inline int cmp(const Big &a, const Big &b)
{
    if (a.neg != b.neg)
        return a.neg ? -1 : 1;
    int c = absCmp(a, b);
    return a.neg ? -c : c;
}

/* ---------- 绝对值加减法 ---------- */

inline void absAdd(const Big &a, const Big &b, Big &res)
{
    int carry = 0, i = 0;
    for (; i < a.len || i < b.len || carry; ++i)
    {
        if (i < a.len)
            carry += a.d[i];
        if (i < b.len)
            carry += b.d[i];
        res.d[i] = carry % 10;
        carry /= 10;
    }
    res.len = i;
    res.neg = false;
}

// 要求 |a| >= |b|；res 可与 a 同对象（每轮先读后写同一下标）
inline void absSub(const Big &a, const Big &b, Big &res)
{
    int borrow = 0, i = 0;
    for (; i < a.len; ++i)
    {
        int t = a.d[i] - borrow - (i < b.len ? b.d[i] : 0);
        // 如果需要借位
        if (t < 0)
        {
            borrow = 1;
            t += 10;
        }
        else
        {
            borrow = 0;
        }
        res.d[i] = t;
    }
    res.len = a.len;
    // 去除左侧高位的0 eg：1000-999 = 0001
    trim(res);
    res.neg = false;
}

/* ---------- 带符号加法 ---------- */
inline void add(const Big &a, const Big &b, Big &res)
{
    if (a.neg == b.neg)
    {
        absAdd(a, b, res);
        res.neg = a.neg;
    }
    else // 异号：本质是减法，谁大跟谁同号
    {
        int c = absCmp(a, b);
        if (c == 0)
        {
            zero(res);
            return;
        }
        if (c > 0)
        {
            absSub(a, b, res);
            res.neg = a.neg;
        }
        if (c < 0)
        {
            absSub(b, a, res);
            res.neg = b.neg;
        }
    }
    if (res.len == 1 && res.d[0] == 0)
        res.neg = false;
}

/* ---------- 带符号减法 ---------- */

inline void sub(const Big &a, const Big &b, Big &res)
{
    // 异号：a - b = |a| + |b|，符号同 a [重要结论]
    if (a.neg != b.neg)
    {
        absAdd(a, b, res);
        res.neg = a.neg;
    }
    else
    {
        int c = absCmp(a, b);
        if (c == 0)
        {
            zero(res);
            return;
        }
        if (c > 0)
        {
            absSub(a, b, res);
            res.neg = a.neg;
        }
        else
        {
            absSub(b, a, res);
            res.neg = !a.neg;
        }
    }
    if (res.len == 1 && res.d[0] == 0)
        res.neg = false;
}