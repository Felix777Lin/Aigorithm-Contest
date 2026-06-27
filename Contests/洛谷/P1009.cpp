#include <bits/stdc++.h>
using namespace std;

const int MAX_LEN = 1000;

int main()
{
    vector<int> fact(MAX_LEN, 0);
    vector<int> sum(MAX_LEN, 0);
    fact[0] = 1;
    int fact_len = 1;
    int n;
    cin >> n;

    for (int i = 1; i <= n; ++i)
    {
        int carry = 0;
        int max_len = max(fact_len, MAX_LEN);
        for (int j = 0; j < max_len; ++j)
        {
            int tmp = sum[j] + fact[j] + carry;
            sum[j] = tmp % 10;
            carry = tmp / 10;
        }

        if (i == n)
            break;
        carry = 0;
        for (int j = 0; j < fact_len; ++j)
        {
            int product = fact[j] * (i + 1) + carry;
            fact[j] = product % 10;
            carry = product / 10;
        }
        while (carry)
        {
            fact[fact_len++] = carry % 10;
            carry /= 10;
        }
    }

    int p = MAX_LEN - 1;
    while (p > 0 && sum[p] == 0)
        p--;
    for (; p >= 0; --p)
        cout << sum[p];
    cout << endl;
    return 0;
}