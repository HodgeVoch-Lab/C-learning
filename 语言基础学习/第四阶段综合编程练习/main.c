//导入预处理文件
#include<stdio.h>
#include<stdlib.h>
#include"student.h"

int main()
{

printf("请输出学生的人数n:");
int n;
scanf("%d",&n);
if(n<=0)
{
    printf("n不合法");
    return 1;
}


//创建结构体数组指针,使用动态内存
Student *p=malloc(n*sizeof(Student));
if(p==NULL)
{
    printf("申请内存失败");
    return 1;
}

//调用输入函数
Input(p,n);
//调用输出函数
Output(p,n);
//调用平均成绩计算函数
double average=Average(p,n);
printf("平均成绩为:%lf\n",average);
//查找最高分
Found(p,n);
//调用文件保存文件
Data_save(p,n);

//释放内存
free(p);
p=NULL;

    return 0;
}











