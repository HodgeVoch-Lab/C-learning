#include<stdio.h>
#include<stdlib.h>

// 三、综合练习
// 这次不提供答案，你独立完成。
// 题目：动态数组管理系统
// 编写一个动态数组管理程序。

// 要求：
// 1. 输入数组长度 n。
// 2. 使用 malloc() 申请 n 个整数的空间。
// 3. 输入 n 个整数。
// 4. 编写函数计算数组总和。
// 5. 编写函数寻找最大值和最小值。
// 6. 使用 realloc() 将数组扩展到 n + 5 个元素。
// 7. 输入新增的 5 个整数。
// 8. 输出扩容后的全部数组。
// 9. 正确释放内存。
// 函数要求：
// int getSum(int *p, int n);
// int getMax(int *p, int n);
// int getMin(int *p, int n);

// 要求合理使用函数封装，不要将所有代码都写在 main() 中。
// 特别注意：
// - 检查 n 是否大于 0。
// - 检查 malloc 是否成功。
// - 使用临时指针接收 realloc 的返回值。
// - realloc 失败时，不能丢失原来的内存地址。
// - 释放内存后将指针置为 NULL。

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
int *temp=realloc(p,(n+5)*sizeof(int));

//判断申请是否成功
if(temp==NULL)
{
    printf("申请失败");
    return 1;
}
else
{
    p=temp;
}

//输入新增元素
printf("请输入新增的元素\n");

for (int i=0;i<5;i++)
{
    printf("请输入第%d个元素: ",n+i+1);
    scanf("%d",p+n+i);
}

//输出数组
printf("最终数组");
for(int i=0;i<n+5;i++)
{
    printf("%d ",p[i]);
}

free(p);
p=NULL;


    return 0;
}





