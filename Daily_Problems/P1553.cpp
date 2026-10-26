#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
// #define DEBUG
bool f(const string &s, char t)
{
    return s.find(t) != string::npos;
}
int main()
{
    auto start_clock = chrono::high_resolution_clock::now();
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    string s;
    cin >> s;
    // 整数操作
    if (!f(s, '/') && !f(s, '.') && !f(s, '%'))
    {
        reverse(s.begin(), s.end());
        while (!s.empty() && s[0] == '0')
        {
            s.erase(s.begin());
        }
        if (s.empty())
            s = "0";
        cout << s;
    }
    else
    {
        if (f(s, '/'))
        {
            ll idx = s.find('/');
            string a = s.substr(0, idx), b = s.substr(idx + 1);
            reverse(a.begin(), a.end());
            reverse(b.begin(), b.end());
            while (!a.empty() && a[0] == '0')
            {
                a.erase(a.begin());
            }
            while (!b.empty() && b[0] == '0')
            {
                b.erase(b.begin());
            }
            if (a.empty())
                a = "0";
            if (b.empty())
                b = "0";
            cout << a + "/" + b;
        }
        else if (f(s, '.'))
        {
            ll idx = s.find('.');
            string a = s.substr(0, idx);
            string b = s.substr(idx + 1);
            reverse(a.begin(), a.end());
            reverse(b.begin(), b.end());
            while (!a.empty() && a[0] == '0')
            {
                a.erase(a.begin());
            }
            while (!b.empty() && b[0] == '0')
            {
                b.erase(b.begin());
            }
            while (!b.empty() && b.back() == '0')
            {
                b.pop_back();
            }
            if (a.empty())
                a = "0";
            if (b.empty())
                b = "0";
            cout << a << "." << b;
        }
        else if (f(s, '%'))
        {
            string a = s.substr(0, s.size() - 1);
            reverse(a.begin(), a.end());
            while (!a.empty() && a[0] == '0')
            {
                a.erase(a.begin());
            }
            if (a.empty())
                a = "0";
            cout << a + '%';
        }
#ifdef DEBUG
        cerr
            << "\nTime consumed: "
            << chrono::duration_cast<chrono::milliseconds>(chrono::high_resolution_clock::now() - start_clock).count()
            << " ms" << endl;
#endif
        return 0;
    }
    return 0;
}