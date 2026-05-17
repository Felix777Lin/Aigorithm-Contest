#include <iostream>
#include <string>
using namespace std;

int main()
{
    int N;
    cin >> N;

    if (N == 0)
    {
        cout << 0;
        return 0;
    }

    string num = to_string(abs(N));            // 转换为字符串并取绝对值
    string reversed(num.rbegin(), num.rend()); // 反转字符串

    // 如果反转后的字符串最高位为0，去掉前导0
    if (reversed[0] == '0')
    {
        reversed.erase(0, reversed.find_first_not_of('0'));
    }

    // 如果原数为负数，添加负号
    if (N < 0)
    {
        reversed.insert(0, "-");
    }

    cout << reversed;
    return 0;
}