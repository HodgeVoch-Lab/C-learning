#include<stdio.h>
#include<stdlib.h> //导入动态内存分配的头文件

int main()
{

// 第3题｜独立编程
// 编写一个动态数组扩容程序。

// 要求：
// 1. 使用 malloc() 申请 5 个整数的空间。
// 2. 输入 5 个整数。
// 3. 使用 realloc() 将空间扩大到 10 个整数。
// 4. 保留原来的 5 个元素。
// 5. 再输入 5 个新元素。
// 6. 输出全部 10 个元素。
// 7. 正确释放内存。
// 要求：使用临时指针接收 realloc() 的返回值，并处理申请失败的情况。

int *p=malloc(5*sizeof(int));
if(p==NULL)
{
    printf("内存申请失败");
    return 1;
}

printf("请输入数组元素:\n");
for(int i=0;i<5;i++)
{
    printf("请输入第%d个元素:",i+1);
    scanf("%d",p+i);
}

int *temp=realloc(p,10*sizeof(int));

if(temp==NULL)
{
    printf("申请失败");
}

else
{
    p=temp;
    printf("请输入新的数组元素:\n");
    for(int i=0;i<5;i++)
    {
        printf("请输入第%d个元素:",i+5+1);
        scanf("%d",p+i+5);
    }
    
        printf("最终数组为:");

    for(int i=0;i<10;i++)
    {
        printf("%d ",p[i]);
    }
}

    free(p);
    p=NULL;

    return 0;
}




