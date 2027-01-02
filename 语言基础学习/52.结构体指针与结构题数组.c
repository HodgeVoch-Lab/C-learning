#include<stdio.h>

struct Student
{
    int id;
    float score;
};

struct Point
{
    int x;
    int y;
};

int main()
{

struct Sutdent s[3]={{1,2},{4,5},{7,8}};

struct Student *p0=s; //注意结构指针的定义类型
//和数组指针操作相同

// s[i].score

// p[i].score

// (*(p + i)).score

// (p + i)->score



    struct Point a[3] = {{1, 2}, {3, 4}, {5, 6}};

    struct Point *p = a;
    struct Point *q = p + 1;

    p->x += q->y;
    p++;
    p->y += (p + 1)->x;

    q[-1].y = p->y;

    for (int i = 0; i < 3; i++)
    {
        printf("%d %d\n", a[i].x, a[i].y);
    }





    return 0;
}












