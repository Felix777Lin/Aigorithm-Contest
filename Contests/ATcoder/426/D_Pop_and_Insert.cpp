#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;
    cin >> T;
    while (T--)
    {
        int N;
        string S;
        cin >> N >> S;

        int zeros = 0, ones = 0;
        bool in_zero = false, in_one = false;

        for (char c : S)
        {
            if (c == '0')
            {
                if (!in_zero)
                {
                    zeros++;
                    in_zero = true;
                }
                in_one = false;
            }
            else
            {
                if (!in_one)
                {
                    ones++;
                    in_one = true;
                }
                in_zero = false;
            }
        }

        cout << min(ones * 2, zeros * 2) << '\n';
    }
    return 0;
}