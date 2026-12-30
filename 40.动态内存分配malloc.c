#include<stdio.h>
#include<stdlib.h> //动态内存分配要包含的头文件

// malloc 是 Memory Allocation 的缩写，意思是内存分配。
// 它的作用是：向程序申请一块指定字节数的连续内存空间，并返回这块空间的起始地址。



//malloc() 申请的内存空间不会自动初始化为 0。
// 也就是说，刚申请的空间中存放的是不确定的值，
// 不能直接当作有效数据使用。


int main(){

/*
第3题｜独立编程
编写一个动态数组统计程序。
要求：
1. 从键盘输入数组长度 n。
2. 使用 malloc() 动态申请长度为 n 的整型数组。
3. 输入 n 个整数。
4. 使用指针遍历数组，计算总和。
5. 找出最大值和最小值。
6. 输出统计结果。
7. 使用 free() 释放内存。
要求：申请内存失败时进行判断；不要使用固定长度数组代替动态数组
*/

printf("请输入数组的长度:");
int n;
scanf("%d",&n);
int *p=malloc(n*sizeof(int));

//判断是否申请成功
if(p==NULL)
{
    printf("内存申请失败\n");
}
else
{
    //输入数组
    
    for (int i=0;i<n;i++)
    {
        printf("请输入第%d个值",i+1);
        scanf("%d",p+i);
        printf("\n");
    }

    int sum=0;
    int max=*p;
    int min=*p;

    for(int i=0;i<n;i++)
    {
        sum+=*(p+i);
        if(max<=*(p+i))
        {
            max=*(p+i);
        }
        if(min>=*(p+i))
        {
            min=*(p+i);
        }
    }

    printf("sum=%d max=%d min=%d ",sum,max,min);

    free(p);
    p=NULL;



}
















    return 0;
}

