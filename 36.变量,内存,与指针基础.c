#include<stdio.h>
int main()
{
int a=10;
printf("&a= %p\n",&a); // &a:a的地址

//指针变量
int *p=&a; //指针变量用来存储地址
//int *p 表示 p 是一个指向 int 类型对象的指针。

printf("%p\n",p); //p表示指针变量指向的地址(a的地址)
printf("%d\n",*p);//*p表示指针变量指向的地址中的值(a的值)

//通过指针修改变量的值
*p=100;
printf("%d\n",a);




return 0;
}

