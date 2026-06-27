#include <stdio.h>

int main()
{
    int s, v, t, T; // s路程，v速度，t路程所花的时间，T路上要花的总时间
    scanf("%d %d", &s, &v);

    // 计算花费总时间
    if (s % v != 0)
        t = s / v + 1;
    else
        t = s / v;
    T = t + 10;

    int hour, minute;

    // 当天出发
    if (T < 480)
    {
        hour = (480 - T) / 60;
        minute = (480 - T) % 60;
        printf("%02d:%02d", hour, minute);
    }

    // 提前一天出发
    if (T > 480)
    {
        hour = (24 * 60 + 480 - T) / 60;
        minute = (24 * 60 + 480 - T) % 60;
        printf("%02d:%02d", hour, minute);
    }

    return 0;
}
