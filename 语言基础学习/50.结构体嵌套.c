#include<stdio.h>

//结构体本身可以是另一个结构体,
// 结构体的成员也可以是结构体变量

struct Date
{
    int year;
    int month;
    int day;
};


struct Student
{
int id;
int age;
struct Date birthday;
//birthday 为student的成员,同时自身为结构体变量
};


int main()
{
//嵌套结构体的初始化
struct Student s1=
{
    1001,22,{2005,6,15}
};

//也可以使用指定成员初始化
struct Student s=
{
    .id=1001,
    .age=10,
    .birthday={2005,3,3}
};

// 嵌套结构体的输出
printf("出生日期为:%d,%d,%d",s.birthday.year,s.birthday.month,s.birthday.day);



    return 0;
}

