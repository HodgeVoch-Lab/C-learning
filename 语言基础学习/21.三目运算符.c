#include<stdio.h>
int main()
{

//三目运算符

printf("请输入一个整数,以enter键结束:");
int a;
scanf("%d",&a);

int abs_a= (a>=0)?a:-a;
printf("绝对值为:%d",abs_a);

return 0;

}
