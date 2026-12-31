#include<stdio.h>

void swap(int *a, int *b)
{
    int temp=*a;
    *a=*b;
    *b=temp;
}


int main()
{
// 题目 1｜数组统计系统（20分）
// 定义一个长度为 8 的整型数组：
// int a[8] = {12, 5, 23, 8, 16, 3, 19, 10};
// 要求：
// 1. 定义一个指针指向数组首元素。
// 2. 使用指针遍历数组，计算元素总和。
// 3. 使用指针寻找最大值及其下标。
// 4. 使用指针寻找最小值及其下标。
// 5. 使用指针实现数组逆序。
// 6. 输出逆序后的数组。
// 限制：
// - 不允许在遍历、统计、寻找最大最小值的过程中使用数组下标访问元素。
// - 不允许创建第二个数组。
// - 逆序必须原地完成。

//1
int a[8] = {12, 5, 23, 8, 16, 3, 19, 10};
int *p=a;

int sum=0;
int max=a[0];
int min=a[0];
int max_index=0;
int min_index=0;

//计算总和找最值
for(int i=0;i<8;i++)
{   
    sum+=p[i];
    if(max<=p[i])
    {
        max_index=i;
        max=p[i];
    }
    if(min>=p[i])
    {
        min_index=i;
        min=p[i];
    }
}

//实现逆序
for(int i=0;i<(double)(8-1)/2;i++)
{
    int temp=p[i];
    p[i]=p[8-1-i];
    p[8-1-i]=temp;
}

printf("逆序后的数组为:");
for(int i=0;i<8;i++)
{
    printf("%d ",p[i]);
}

printf("\n");


// 题目 3｜使用指针实现 swap（15分）
// 编写函数：
// void swap(int *a, int *b);
// 要求：
// 1. 在 main() 中定义两个整数。
// 2. 使用指针交换两个整数的值。
// 3. 不允许使用全局变量。
// 4. 在交换前后分别输出两个整数。

int c=1,b=2;
swap(&c,&b);
printf("c=%d,b=%d",c,b);

    return 0;
}




