#include<stdio.h>
#include<stdlib.h>



// 第10题｜动态数组操作系统（20分）
// 综合编程
// 编写一个动态数组操作程序。
// 初始数组：
// int a[10] = {12, 5, 23, 8, 16, 3, 19, 10, 7, 25};
// 要求：
// 1. 使用指针遍历数组。
// 2. 编写函数计算数组总和。
// 3. 编写函数寻找最大值及其下标。
// 4. 编写函数寻找最小值及其下标。
// 5. 编写函数实现数组原地逆序。
// 6. 编写函数删除数组中指定位置的元素。
// 7. 输出最终数组。
// 函数要求：
// int getSum(int *p, int n);
// int getMax(int *p, int n);
// int getMin(int *p, int n);
// void reverse(int *p, int n);
// void deleteElement(int *p, int *n, int index);

int getSum(int *p, int n);
{
    int sum=0;
    for(int i=0;i<n;i++)
    {
        sum+=p[i];
    }
    return sum;
}

int getMax(int *p, int n)
{
    int max=p[0];
    for (int i=0;i<n;i++)
    {
        if(max<=p[i])
        {
            max=p[i];
            index=i;
        }
    }
    return max;
}


int getMin(int *p, int n)
{
    int min=p[0];
    for(int i=0;i<n;i++)
    {
        if(min>=p[i])
        {
            min=p[i];
        }
    }
    return min;
}

void reverse(int *p, int n);
{
    for(int i=0;i<(double)(n-1)/2;i++)
    {
        int temp=p[i];
        p[i]=p[n-1-i];
        p[n-1-i]=temp;
    }
}


void deleteElement(int *p, int *n, int index)
{
    if(index<0 || index>n-1)
    {
        print("index超出范围\n");
    }
    else
    {
        for(int i=index;i<*n;i++)
        {
            if(i==(*n)-1)
            {
                break;
            }

            p[i]=p[i+1];
            
        }
        (*n)-=1;
    }

}

int main()
{

int a[10] = {12, 5, 23, 8, 16, 3, 19, 10, 7, 25};
int *p=a;

    return 0;
}


