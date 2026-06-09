#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void getNextVal(string t, vector<int> &nextval)
{
    int n = t.size();
    nextval.resize(n, 0);
    int j = 0;

    for (int i = 1; i < n; ++i)
    {
        while (j && t[i] != t[j])
            j = nextval[j - 1];
        j++;
        if (t[i] == t[j])
            nextval[i] = nextval[j - 1];
        else
            nextval[i] = j;
    }
}

vector<int> KMP(string s, string t)
{
    vector<int> res;
    int n = s.size(), m = t.size();
    if (m == 0 || n < m)
        return res;
    vector<int> nextval;
    getNextVal(t, nextval);
    int j = 0;
    for (int i = 0; i < n; ++i)
    {
        while (j && s[i] != t[j])
            j = nextval[j - 1];
        j++;
        if (j == m)
        {
            res.push_back(i - m + 1);
            j = nextval[j - 1];
        }
    }

    return res;
}

bool KMP_match(string s, string t)
{
    return !KMP(s, t).empty();
}

// int main()
// {
//     string s = "ABABABAABCABABAB";
//     string t = "ABAB";

//     vector<int> positions = KMP(s, t);

//     cout << "匹配位置：";
//     for (int pos : positions)
//         cout << pos << " ";
//     cout << endl;

//     cout << "是否存在：" << KMP_match(s, t) << endl;

//     return 0;
// }