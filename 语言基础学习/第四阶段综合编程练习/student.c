#include<stdio.h>
#include"student.h"

//写具体的函数实现

//输入函数(对结构体数据进行输入)
void Input(Student *p,int n)
{
    //使用for循环输入数据
    for(int i=0;i<n;i++)
    {
        printf("请输入第%d个学生的数据:",i+1);
        scanf("%d %d %f",&(p+i)->id,&(p+i)->age,&(p+i)->score);
    }
}

//输出函数(输出结构体数据)

void Output(Student *p,int n)
{
    //使用for循环输出数据
    for(int i=0;i<n;i++)
    {
        printf("第%d个学生的数据为:\nid:%d\nage%d:\nscore%f\n\n",i+1,p[i].id,p[i].age,p[i].score);
    }
}

//平均成绩计算函数

double Average(Student *p,int n)
{
    double sum=0;
    for(int i=0;i<n;i++)
    {
        sum+=p[i].score;
    }
    return sum/n;
}


//最高成绩查找函数(查找学生的最高成绩)

void Found(Student *p,int n)
{
    float sc=p[0].score;
    int index=0;
    for(int i=0;i<n;i++)
    {
        if(sc<=p[i].score)
        {
            index=i;
            sc=p[i].score;
        }
    }
    printf("最高分同学的id为%d,分数为:%f",p[index].id,p[index].score);

}

//文件保存函数(将输入的结构体数组的数据保存到文件)
void Data_save(Student *p,int n)
{
    //创建文件指针
    FILE *fp=fopen("student_data.txt","w");
    if(fp==NULL)
    {
        printf("文件创建失败");
    }
    else
    {
        //写入数据
        for(int i=0;i<n;i++)
        {
            fprintf(fp,"%d %d %f\n",p[i].id,p[i].age,p[i].score);
        }

        //关闭文件流,避免占用
        fclose(fp);
        fp=NULL;
    }
}



