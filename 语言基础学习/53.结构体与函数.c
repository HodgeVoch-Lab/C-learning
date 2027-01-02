#include <stdio.h>

struct Point
{
    int x;
    int y;
};

void change(struct Point p)
{
    p.x = 100;
    p.y = 200;
}

int main(void)
{
    struct Point a = {3, 5};

    change(a);   //无法实际修改外部的a,结构体传参仍采用的是值传递的方式

    printf("%d %d\n", a.x, a.y);

    return 0;
}
