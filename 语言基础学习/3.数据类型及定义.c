#include<stdio.h>
int main(){

//整数
int a=100;
int b=0; //如果不对b进行赋值会报错，必须要进行初始化
int c=0,d=0;

printf("%d\n",a+b);


//字符
char s=1;

//浮点数
float i=1.0;


//双精度浮点数
double v=1.00;


//void类型（没有指定类型,常用在函数中）



//显式类型转换
double pi=3.14159;
int dd=(int)pi;






// sizeof 显示数据类型的大小
printf("整数类型的大小：%lu\n",sizeof(int));

char u='s';
printf("u的数据大小是：%lu\n",sizeof(u));


    return 0;
}

