#include <iostream>
#include <string>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s = "HelloWorld";
    int it;
    cin >> it;

    for (int i = 0; i < s.size(); ++i)
    {
        if (i != it - 1)
        {
            cout << s[i];
        }
    }
    cout << endl;
    return 0;
}