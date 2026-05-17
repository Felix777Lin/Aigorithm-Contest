#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    string s;
    cin >> s;
    int row = s[0] - '0';
    int col = s[2] - '0';
    col++;
    if (col > 8)
    {
        row++;
        col = 1;
    }
    if (row > 8)
    {
        row = 1;
    }
    cout << row << "-" << col << endl;
    return 0;
}