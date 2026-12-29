#include<stdio.h>
int main(){
 
/*
第7题｜数字统计（15分）
输入一个正整数 n，其中 1<= n<=10^9，计算：
- 整数的位数。
- 所有数位数字之和。
- 最大的数位数字。
*/

printf("请输入第7题的整数n:");
long long s;
scanf("%lld",&s);

if(1<= s && s<=1000000000)
{
    //检测位数
    int cout=0;
    for(int i=10;i<=1000000000;i*=10)
    {
        cout++;
        if(s<=i-1)
        {
            printf("n的位数是:%d\n",cout);
            break;
        }
    }
    
    //所有位数的和并检测最大数位数字
    int sum=0;
    int max=0;
    long long temp=s;
    while(1)
    {
        //求每次除以10的余数
        int j=temp%10;
        sum+=j;
        if(j>=max){max=j;}

        //更新temp
        temp=(int)temp/10;
        
        //退出条件
        if(temp<10)
        {
            sum+=temp;
            if(temp>=max){max=temp;}
            break;
        }
    }
    printf("所有位数之和为:%d\n",sum);
    printf("最大的位数数字是:%d\n",max);

    
}
else
{
    printf("输入的s不在范围之内");
}
printf("----------------------------------\n");

/*
第8题｜整数反转（15分）
输入一个非负整数 n,其中 0<= n <=10^9 
将其十进制数字反向排列，输出得到的整数。
*/
printf("请输入第8题的正整数e:");
long long e;
scanf("%lld",&e);

if(0<= e && e<=1000000000)
{
    //检测位数
    int cout_8=0;
    for(int i=10;i<=1000000000;i*=10)
    {
        cout_8++;
        if(e<=i-1)
        {
            printf("e的位数是:%d\n",cout_8);
            break;
        }
    }
    
    //反转实现(取余数)
    long long temp2=e;
    long long reverse_e=0;//反转后的数字
    int l; //余数

    for(int i=cout_8;i>=0;i--)
    {     
         if(temp2<10)
        {
            reverse_e+=temp2;
            break;
        }
        
        l=temp2%10;
        for (int j=1;j<=i-1;j++)
        {
            l*=10;
        }

        reverse_e+=l;
        temp2=temp2/10;//更新temp2

    }
    printf("反转后的整数是:%lld\n",reverse_e);

}
else
{
    printf("输入的n不在范围之内\n");
}

printf("-------------------------------------\n");
/*
第9题｜素数判断（15分）
输入一个整数 n,其中 2<= n <=10^6 
判断其是否为素数。
*/


printf("请输入第9题的正整数n:");
long long n;
scanf("%lld",&n);

if(2<= n && n<=1000000)
{
    //先做快速筛除
    if(n%2==0 && n%3==0 && n%5==0 && n%9==0 && n%11==0)
    {
        printf("Not Prime\n");
    }

    else
    {
        for(int i=2;i<=n/2;i++) //这里 i 的范围还能怎么优化
        {
            if(n%i==0)
            {
                printf("Not Prime\n");
                printf("i=%lld",i);
                break;
            }
            else if (i==n/2)
            {
                printf("Prime\n");
            }
        }
    }


}
else
{
    printf("输入的n不在范围之内");
}

printf("-------------------------------------\n");
/*
第10题｜百钱买百鸡（15分）
公鸡每只 5 元，母鸡每只 3 元，小鸡 3 只共 1 元。
用恰好 100 元购买恰好 100 只鸡，
要求三种鸡的数量均为非负整数，小鸡必须按三只一组购买。
编写程序，输出所有满足条件的购买方案，每行依次输出公鸡、母鸡和小鸡的数量。
*/

//b 公鸡的数量
//g 母鸡的数量
//l 小鸡的组数量

//约束条件:b+g+3l=100 ; 5b+3g+l=100
//优化:怎么嵌套算得更快

for(int b=0;b<=20;b++)
{
    //g+3l=100-b
    //3g+l=100-5b
    for(int g=0;g<=(100-5*b);g++)
    {
        int l=100-3*g-5*b;
        if(b+g+3*l==100 && 5*b+3*g+l==100)
        {
            printf("公鸡,母鸡,小鸡的数量风别为(%d,%d,%d)\n",b,g,l*3);
        }
    }
}

return 0;
}
