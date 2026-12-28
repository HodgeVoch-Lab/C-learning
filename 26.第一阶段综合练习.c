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
long long n;
scanf("%lld",&n);

if(1<= n && n<=1000000000)
{
    //检测位数
    int cout=0;
    for(int i=10;i<=1000000000;i*=10)
    {
        cout++;
        if(n<=i-1)
        {
            printf("n的位数是:%d\n",cout);
            break;
        }
    }
    
    //所有位数的和并检测最大数位数字
    int sum=0;
    int max=0;
    long long temp=n;
    while(1)
    {
        //求每次除以10的余数
        int j=temp%10;
        sum+=j;
        if(j>=max){max=j;}

        //更新temp
        temp=(int)temp/10;
        
        //退出条件
        if(temp<10){
            sum+=temp;
            if(temp>=max){max=temp;}
            break;
        }
    }
    printf("所有位数之和为:%d\n",sum);
    printf("最大的位数数字是:%d\n",max);

    
}
else{printf("输入的n不在范围之内");}



/*
第8题｜整数反转（15分）
输入一个非负整数 n,其中 1<= n <=10^9 
将其十进制数字反向排列，输出得到的整数。
*/






/*
第9题｜素数判断（15分）
输入一个整数 n,其中 1<= n <=10^9 
判断其是否为素数。
*/









/*
第10题｜百钱买百鸡（15分）
公鸡每只 5 元，母鸡每只 3 元，小鸡 3 只共 1 元。
用恰好 100 元购买恰好 100 只鸡，
要求三种鸡的数量均为非负整数，小鸡必须按三只一组购买。
编写程序，输出所有满足条件的购买方案，每行依次输出公鸡、母鸡和小鸡的数量。
*/













return 0;
}





