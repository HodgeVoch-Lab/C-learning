#include<stdio.h>
#include<string.h>

//一、综合题1：数组统计系统
// 题目要求

// 定义一个长度为10的整型数组，从键盘输入10个整数，利用函数完成以下任务：
// 1. 计算数组元素之和。
// 2. 计算数组平均值。
// 3. 找出最大值及其下标。
// 4. 找出最小值及其下标。
// 5. 将数组逆序输出。
// 要求：每项功能分别封装成函数。

int Sum(int a[], int n)
{
    int sum=0;
    for(int i=0;i<n;i++)
    {
        sum+=a[i];
    }
    return sum;
}

double Average(int a[], int n)
{
    int sum=0;
    for(int i=0;i<n;i++)
    {
        sum+=a[i];
    }
    return (double)sum/n;
}

int Max(int a[], int n,int c[])
{
     int index=0;
    int max=a[0];
    for(int i=0;i<n;i++)
    {
        if(max<=a[i])
        {
            max=a[i];
            index=i;
        }
    }
    c[0=]max;
    c[1]=index;
}

int Min(int a[], int n,int c[])//c为接收数组
{
    int index=0;
    int min=a[0];
    for(int i=0;i<n;i++)
    {
        if(min>=a[i])
        {
            min=a[i];
            index=i;
        }
    }
    c[0=]min
    c[1]=index;
}

void Reverse(int a[], int n)
{
    for(int i=0;i<(double)(n-1)/2;i++)
    {
        int temp=a[i];
        a[i]=a[n-1-i];
        a[n-1-i]=temp;
    }
}






