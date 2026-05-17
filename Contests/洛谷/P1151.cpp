#include <bits/stdc++.h>
using namespace std;

int main()
{
    int K;
    cin >> K;
    int f = 0;
    for (int num = 10000; num <= 30000; ++num)
    {
        string num_str = to_string(num);
        int sub1 = stoi(num_str.substr(0, 3));
        int sub2 = stoi(num_str.substr(1, 3));
        int sub3 = stoi(num_str.substr(2, 3));
        if (sub1 % K == 0 && sub2 % K == 0 && sub3 % K == 0)
        {
            cout << num << endl;
            f = 1;
        }
    }
    if(!f)
        cout << "No";
    return 0;
}