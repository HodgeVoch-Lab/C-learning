#include<stdio.h>

struct Student 
{
    int id;
    int age;
};

int main()
{

//指针也能指向一个完整的结构体变量
struct Student s;
struct Student *p=&s;


//使用指针访问成员
// 再使用点运算符访问成员：
// (*p).id
// (*p).score
// 注意，括号不能省略，因为 . 的优先级高于 *。
// 为了简化这种写法，C 语言引入了 -> 运算符。
// p->id
// p->score


    return 0;
}



