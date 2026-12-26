#include<stdio.h>

int main(void)
{
long long a=100000,b=100000;
long long c=a*b;
printf("%lld\n",c);

int d=100000;        //隐式类型转换，一般会将范围小的转化为范围大的
long long e=100000;
long long q=d*e;
printf("%lld\n",q);



printf("%zu\n",sizeof(long));//4
printf("%zu",sizeof(long long));//8

    return 0;
}


