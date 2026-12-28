#include<stdio.h>
int main(){

int n;

printf("请输入整数n:");
scanf("%d",&n);

if(n>=1 && n<=20){
long long s=1;
for(int i=1;i<=n;i++){
    s*=i;
}
printf("n!=%lld\n",s);
}
else{printf("n超出范围\n");}

/*
输入两个正整数 a 和 b（假设 a <= b，且两者均不超过 \(10^6\)），计算闭区间 [a,b] 中所有偶数的和。
要求尝试两种实现方式：
- 遍历所有整数，再判断奇偶性。
- 只遍历偶数。
*/
printf("请输入a和b,保证a<=b.用空格做分隔,enter结束:");
long a,b;
scanf("%ld %ld",&a,&b);
if ((a<=1000000 && a>0)&&(b<=1000000 && b>0)&&(a<=b))
{

    //方法1:遍历所有整数
    long sum1=0;
    for(long i=a;i<=b;i++){
        if(i%2==0){sum1+=i;}
    }
    printf("sum1=%ld\n",sum1);

    //方法2:遍历所有偶数
    long sum2=0;
    if (a%2==0)
    {
        for(int i=a;i<=b;i+=2)
        {
            sum2+=i;
        }
        printf("sum2=%ld\n",sum2);
    }

    else
    {
        for(int i=a+1;i<=b;i+=2)
        {
            sum2+=i;
        }
        printf("sum2=%ld",sum2);
    }

}
else{
    printf("输入非法");
}
    return 0;
}




