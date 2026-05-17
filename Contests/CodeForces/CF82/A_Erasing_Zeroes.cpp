#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin >> t;
    string s;
    
    while (t--)
    {
        cin >> s;
        int i=0, j=s.size()-1,cnt=0;
        while(i <= j && s[i] == '0'){
            i++;
        }
        while (j >=i && s[j] == '0')
        {
            --j;
        }
        for (int k = i; k <= j;++k){
            if(s[k]=='0'){
                cnt++;
            }
        }
        cout << cnt << endl;
    }
    return 0;
}