#include <bits/stdc++.h>
using namespace std;

const int MAX_BUF = 1000000;
char buf[MAX_BUF + 1];

vector<int> read()
{
    scanf("%s", buf);
    int len = strlen(buf);
    vector<int> a;
    a.reserve(len);
    for (int i = len - 1; i >= 0; --i)
        a.push_back(buf[i] - '0');
    return a;
}

void print(const vector<int> &num)
{
    int i = (int)num.size() - 1;
    while (i >= 0 && !num[i])
        --i;
    if (i < 0)
        putchar('0');
    for (; i >= 0; --i)
        putchar(num[i] + '0');
    putchar('\n');
}

vector<int> add(const vector<int> &a, const vector<int> &b)
{
    vector<int> c;
    int n = max((int)a.size(), (int)b.size());
    c.reserve(n + 1);
    int carry = 0;
    for (int i = 0; i < n || carry; ++i)
    {
        int va = i < (int)a.size() ? a[i] : 0;
        int vb = i < (int)b.size() ? b[i] : 0;
        int sum = va + vb + carry;
        c.push_back(sum % 10);
        carry = sum / 10;
    }
    return c;
}

int main()
{
    vector<int> a = read();
    vector<int> b = read();
    print(add(a, b));
    return 0;
}