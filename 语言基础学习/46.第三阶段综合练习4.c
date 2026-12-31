#include<stdio.h>
#include<stdlib.h>


// 第11题｜动态数组扩容与统计系统（30分）
// 阶段压轴题
// 编写一个完整的动态数组管理程序。
// 功能要求
// 1. 输入初始数组长度 n。
// 2. 使用 malloc() 申请 n 个整数的空间。
// 3. 输入 n 个整数。
// 4. 计算数组总和、平均值、最大值、最小值。
// 5. 使用 realloc() 将数组扩容至 2*n 个元素。
// 6. 输入新增的 n 个整数。
// 7. 将扩容后的数组进行原地逆序。
// 8. 输出最终数组。
// 9. 释放全部动态内存。
// 函数要求
// int getSum(int *p, int n);
// double getAverage(int *p, int n);
// int getMax(int *p, int n);
// int getMin(int *p, int n);
// void reverse(int *p, int n);

// 特别要求
// - 检查 n 是否大于 0。
// - 检查内存申请是否成功。
// - 使用临时指针接收 realloc() 返回值。
// - 扩容失败时不能丢失原来的内存地址。
// - 注意整数除法和 double 类型转换。
// - 释放内存后将指针置为 NULL。

int getSum(int *p, int n);
{
    int sum=0;
    for(int i=0;i<n;i++)
    {
        sum+=p[i];
    }
    return sum;
}

double getAverage(int *p, int n)
{
    int sum=0;
    for(int i=0;i<n;i++)
    {
        sum+=p[i];
    }
    return (double)sum/n;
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
        p[i]=p[n-i-1];
        p[n-i-1]=temp;
    }
}

int main()
{
    printf("请输入数组长度:");
    int n;
    scanf("%d",&n);
    if(n<0)
    {
        printf("n不合法");
    }
    int *p=malloc(n*sizeof(int));
    if(p==NULL)
    {
        printf("申请失败");
        return 1;
    }

    //数组输入
    for(int i=0;i<n;i++)
    {
        printf("请输入第%d个元素:",i+1);
        scanf("%d",p+i)
    }

    printf("sum=%d,average=%lf,max=%d,min=%d",getSum(p,n),getAverage(p,n),getMax(p,n),getMin(p,n));

    //数组扩容
    int *temp=realloc(p,2*n*sizeof(int));
    if(temp==NULL)
    {
        printf("申请失败");
        free(p);
        p=NULL;
        return 1;
    }
    
    p=temp;

    //新数组输入
    for(int i=0;i<n;i++)
    {
        printf("请输入第%d个元素:",n+i+1);
        scanf("%d",p+i+n);
    }

    //数组逆序
    reverse(p,n*2);

    //输出最终数组
    printf("最终数组为: ");
    for(int i=0;i<2*n;i++)
    {
        printf("%d ",p[i]);
    }

    //内存释放
    free(p);
    p=NULL;


}


