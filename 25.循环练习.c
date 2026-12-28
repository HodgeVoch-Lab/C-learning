#include<stdio.h>
int main(){

//九九乘法表
for(int i=1;i<=9;i++)
{
    for(int j=1;j<=i;j++)
    {
        printf("%d*%d=%-4d",i,j,i*j);
    }
printf("\n");
}

printf("\n");
//倒三角行
/*
*****
****
***
**
*
*/



/*
找出所有满足下列条件的正整数对 (a,b)：a+b=20,a<b
要求使用双重 for 循环，输出所有满足条件的数对。
*/

for(int i=5;i>=1;i--)
{
    for(int j=i;j>=1;j--)
    {
        printf("*");
    }
    printf("\n");
}

//方法1:使用对称轴;对称轴为10
for (int b=11;b<=19;b++){

printf("(%d,%d)",20-b,b);

}


printf("\n");

//方法2:直接枚举,体现嵌套循环
for(int b=2;b<20;b++)
{
    for(int a=1;a<b;a++)
    {
    if(a+b==20)
        {
            printf("(%d,%d)",a,b);
        }    
    }
}



    return 0;
}