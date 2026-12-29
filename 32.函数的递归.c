#include<stdio.h>

void a(int x)
{
    if (x<0)
    {
        return;
    }
    printf("%d ",x);
    a(x-1);
}

//递归求阶乘
int n(int x);                                                                                                                                 

//递归求和
int sum(int n);




int main()
{

//   递归的两个核心条件是：
// - 有明确的终止条件。
// - 每次递归都向终止条件靠近。

    int result=sum(100);

    printf("%d\n",result);

    return 0;
}


int n(int x)
{
    if (x==0)
    {
        return 1;
    }
    
    else
    {
        return x*n(x-1);
    }
}


int sum(int n)
{
    if (n==0)
    {
        return 0;
    }
    else
    {
        return n+sum(n-1);
    }

}

void Test(int n)
{
    if(n == 0)
        return;

    printf("%d ", n);

    Test(n - 1);

    printf("%d ", n);
}







