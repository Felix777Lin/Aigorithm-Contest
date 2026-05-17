#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    string s;
    cin >> s;
    if (s == "red") {
        cout << "SSS" << endl;
    } else if (s == "blue") {
        cout << "FFF" << endl;
    } else if (s == "green") {
        cout << "MMM" << endl;
    } 
    else {
        cout << "Unknown" << endl;
    }
    return 0;
}