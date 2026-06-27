#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

bool triangle(int a, int b, int c)
{
    return (a + b) > c;
}
// 直角三角形
bool right(int a, int b, int c)
{
    return a * a + b * b == c * c;
}
// 锐角三角形
bool acute(int a, int b, int c)
{
    return a * a + b * b > c * c;
}
// 钝角三角形
bool obtuse(int a, int b, int c)
{
    return a * a + b * b < c * c;
}
// 等腰
bool isoscale(int a, int b, int c)
{
    return a == b || a == c || b == c;
}
// 等边
bool equal(int a, int b, int c)
{
    return a == b && b == c;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    vector<int> e(3);
    for (int i = 0; i < 3; ++i)
    {
        cin >> e[i];
    }
    sort(e.begin(), e.end());
    int a = e[0], b = e[1], c = e[2];

    if (!triangle(a, b, c))
    {
        cout << "Not triangle\n";
        return 0;
    }

    // 能构成三角形，再依次判断
    vector<string> ans;
    if (right(a, b, c))
        ans.push_back("Right triangle");
    else if (acute(a, b, c))
        ans.push_back("Acute triangle");
    else if (obtuse(a, b, c))
        ans.push_back("Obtuse triangle");

    if (isoscale(a, b, c))
        ans.push_back("Isosceles triangle");
    if (equal(a, b, c))
        ans.push_back("Equilateral triangle");

    for (auto &it : ans)
    {
        cout << it << '\n';
    }
    return 0;
}