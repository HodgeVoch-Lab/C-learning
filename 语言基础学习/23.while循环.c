#include<stdio.h>
int main(){

//等差求和

printf("请输入数字n:");
long n;
scanf("%ld",&n);
if(n>=1 && n<=1000000)
{
    long i=1;
    long long sum=0;

    while(i<=n)
    {
        sum=sum+i;
        i++;
    }
    printf("sum=%lld\n",sum);
}

else
{
printf("n超出范围\n");
}

//使用 while 循环计算 1～100 中所有能够被 3 和 5 整除的整数之和

//方法1:

int i=1;
int sum1=0;

while(i<=100)
{
if(i%3==0 && i%5==0)
    {
        sum1+=i;
    }

    i++;
}
printf("sum1=%d\n",sum1);


//方法2
int j=1;
int sum2=0;

while(5*j<=100)
{
    if((5*j)%3==0){
        sum2+=5*j;
    }
    j++;
}
printf("sum2=%d",sum2);

    return 0;
}



