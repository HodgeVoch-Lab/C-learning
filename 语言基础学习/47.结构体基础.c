#include<stdio.h>


//结构体将不同类型的数据组合起来
//结构体的定义(类似定义一个空白框架)
struct Student
{
    char name[20];
    int age;
    int id;
    float score;
};  //注意与函数不同的是这里要加上分号 ;

int main()
{

//创建结构体变量并初始化
struct Student s1={"Lili",22,1213,100};

//访问结构体成员
printf("%s\n",s1.name); //字符串使用 %s,单个字符使用 %c

    return 0;
}




