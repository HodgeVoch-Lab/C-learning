#include<stdio.h>
#include<stdlib.h>

// 题目 5｜动态数组管理系统（30分）
// 编写一个完整的动态数组管理程序。

// 要求：
// 1. 输入数组长度 n。
// 2. 使用 malloc() 申请 n 个整数的空间。
// 3. 输入 n 个整数。
// 4. 使用函数计算总和、最大值、最小值。
// 5. 使用 realloc() 将数组扩容至 2*n 个元素。
// 6. 保留原有数据。
// 7. 输入新增的 n 个整数。
// 8. 输出全部元素。
// 9. 释放动态内存。
// 要求使用以下函数：
// int getSum(int *p, int n);
// int getMax(int *p, int n);
// int getMin(int *p, int n);

int getSum(int *p, int n)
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
    for(int i=0;i<n;i++)
    {
        if (p[i]>=max)
        {
            max=p[i];
        }
    }
    return max;
}

int getMin(int *p, int n)
{
    int min=p[0];
    for(int i=0;i<n;i++)
    {
        if (p[i]<=min)
        {
            min=p[i];
        }
    }
    return min;
}

int main (){

//输入数组长度
printf("请输入数组的长度n:");
int n;
scanf("%d",&n);

//判断数组长度
if(n<=0)
{
    printf("数组长度不合法\n");
    return 1;
}


//分配内存
int *p=malloc(n*sizeof(int));

//检查内存申请是否成功
if(p==NULL)
{
    printf("内存申请失败");
    return 1;
}

//数组元素输入
printf("请输入数组的值:\n");
for (int i=0;i<n;i++)
{
    printf("请输入第%d个元素: ",i+1);
    scanf("%d",p+i);
}

//调用函数
printf("sum=%d  max=%d  min=%d  ",getSum(p,n),getMax(p,n),getMin(p,n));

//数组扩容
int *temp=realloc(p,(n*2)*sizeof(int));

//判断申请是否成功
if(temp==NULL)
{
    printf("申请失败");
    free(p);
    p=NULL;
    return 1;
}

else
{
    p=temp;
}

//输入新增元素
printf("请输入新增的元素\n");

for (int i=0;i<n;i++)
{
    printf("请输入第%d个元素: ",n+i+1);
    scanf("%d",p+n+i);
}

//输出数组
printf("最终数组");
for(int i=0;i<2*n;i++)
{
    printf("%d ",p[i]);
}

free(p);
p=NULL;


    return 0;
}








