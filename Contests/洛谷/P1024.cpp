#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

double a, b, c, d;
vector<double> res;
double f(double x)
{
    return a * x * x * x + b * x * x + c * x + d;
}

double find(double left, double right)
{
    while (right - left > 1e-4)
    {
        double mid = (right + left) / 2;
        if (f(left) * f(mid) < 0)
        {
            right = mid;
        }
        else
        {
            left = mid;
        }
    }
    return (right + left) / 2;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> a >> b >> c >> d;

    for (int i = -100; i < 100; ++i)
    {
        double l = i, r = i + 1;
        double lv = f(l), rv = f(r);
        if (lv * rv < 0)
        {
            double root = find(l, r);
            res.push_back(root);
        }
        else if (lv == 0)
        {
            res.push_back(l);
        }
    }
    sort(res.begin(), res.end());
    cout << fixed << setprecision(2);
    for (int i = 0; i < 3; ++i)
    {
        cout << res[i] << " ";
    }
    return 0;
}