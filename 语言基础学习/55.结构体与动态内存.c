#include<stdio.h>
#include<stdlib.h>

//结构体也能申请动态内存

typedef struct //这里直接省略了结构体原来的名字,使用别名直接代替
{
    int id;
    float score;
}Student;





int main()
{
    //类型大小直接传入数据类型
    Student *p=malloc(sizeof(Student)); 

    //这里的 malloc 申请了一块足以存储一个完整结构体的内存，并返回其起始地址。
    
    //通过结构体指针进行赋值
    p->id=1001;
    p->score=99;


    //动态创建结构体数组
    int n=10;
    Student *q=malloc(n*sizeof(Student));//q指向结构体数组的第一个变量
    

    
    return 0;
}


