#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int MAX = 1000000;
char buf[MAX];

vector<int> read()
{
    scanf("%s", buf);
    vector<int> a;
    int len = strlen(buf);
    a.reserve(len);
    for (int i = len - 1; i >= 0; --i)
    {
        a.push_back(buf[i] - '0');
    }
    return a;
}

void print(const vector<int> &num)
{
    int i = (int)num.size() - 1;
    while (i >= 0 && num[i] == 0)
    {
        --i;
    }
    if (i < 0)
    {
        putchar('0');
        putchar('\n');
        return;
    }
    for (; i >= 0; --i)
    {
        putchar(num[i] + '0');
    }
    putchar('\n');
}

// 高精度加法
vector<int> add(const vector<int> &a, const vector<int> &b)
{
    int n = max((int)a.size(), (int)b.size());
    vector<int> c;
    c.reserve(n + 1);
    int carry = 0;
    for (int i = 0; i < n || carry; ++i)
    {
        int va = i < (int)a.size() ? a[i] : 0;
        int vb = i < (int)b.size() ? b[i] : 0;
        int sum = carry + va + vb;
        c.push_back(sum % 10);
        carry = sum / 10;
    }
    return c;
}

int main()
{
    ios_base::sync_with_stdio;
    cin.tie(0);
    cout.tie(0);

    vector<int> a = read();
    vector<int> b = read();
    print(add(a, b));

    return 0;
}