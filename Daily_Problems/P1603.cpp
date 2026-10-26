#include <bits/stdc++.h>
using namespace std;
string a[30] = {"", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine", "ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen", "seventeen", "eighteen", "nineteen", "twenty", "a", "both", "another", "first", "second", "third"};
int b[30] = {0, 1, 4, 9, 16, 25, 36, 49, 64, 81, 0, 21, 44, 69, 96, 25, 56, 89, 24, 61, 0, 1, 4, 1, 1, 4, 9};
int main()
{
    int k = 0, v[10000];
    for (int i = 1; i <= 6; i++)
    {
        string y;
        cin >> y;
        for (int j = 1; j <= 26; j++)
        {
            if (a[j] == y)
            {
                k++;
                v[k] = b[j];
                break;
            }
        }
    }
    if (k == 0)
    {
        cout << 0;
        return 0;
    }
    sort(v + 1, v + k + 1);
    for (int i = 1; i <= k; i++)
    {
        if (i != 1 && v[i] < 10)
        {
            cout << 0;
        }
        cout << v[i];
    }
    return 0;
}
