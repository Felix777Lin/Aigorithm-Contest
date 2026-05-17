#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string x, y;
    cin >> x >> y;
    if (x == y || (x == "Serval" && y == "Ocelot") || (x == "Lynx" && (y == "Ocelot" || y == "Serval")))
    {
        cout << "Yes\n";
    }
    else
    {
        cout << "No\n";
    }
    return 0;
}