#include<stdio.h>

struct Student
{
    int id;
    int age;
    float score;
};

int main()
{
struct Student student[5];
for(int i=0;i<5;i++)
{
    printf("请输入第%d个学生的信息:",i+1);
    scanf("%d,%d,%f",&student[i].id,&student[i].age,&student[i].score);
}

float sum=0;
for(int i=0;i<5;i++)
{
    sum+=student[i].score;
    printf("第%d个学生的id:%d,age:%d,score:%f",student[i].id,student[i].age,student[i].score);
}

printf("平均成绩为%lf",sum/5);


    return 0;
}
