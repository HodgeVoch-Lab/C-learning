#include<stdio.h>
#include<stdlib.h>

// 3. 综合练习｜动态学生成绩统计系统
// 这次不做简单的判断题，直接进行编程练习。

// 使用 typedef 定义学生结构体，包含：
// - 学号 id
// - 年龄 age
// - 成绩 score
// 功能要求：
// 1. 输入学生人数 n（正整数）。
// 2. 使用 malloc 动态创建结构体数组。
// 3. 输入所有学生的信息。
// 4. 计算平均成绩。
// 5. 找出成绩最高的学生，输出其完整信息。
// 6. 使用 realloc 扩容，新增一名学生。
// 7. 重新计算平均成绩，输出成绩最高的学生信息。
// 8. 正确释放动态内存。
// 这道题难度适中，主要检验你能否将第三阶段的动态内存知识与本阶段的结构体知识结合起来。

// 暂时不要求使用自定义函数。


typedef struct
{
    int id;
    int age;
    float score;

}Student;


int main()
{
printf("请输入学生人数:");
int n;
scanf("%d",&n);
if(n<=0)
{
    printf("输入的n不合法");
    return 1;
}

//申请动态内存
Student *p=malloc(n*sizeof(Student));

if(p==NULL)
{
    printf("内存申请失败");
    return 1;
}

//输入学生信息
for(int i=0;i<n;i++)
{
    printf("请输入第%d个学生的信息,以空格做分隔: ",i+1);
    scanf("%d %d %f",&((p+i)->id),&((p+i)->age),&((p+i)->score));
}

printf("\n");

//学生信息输出
for(int i=0;i<n;i++)
{
    printf("第%d个学生的信息为:\nid:%d\nage:%d\nscore:%f\n",i+1,p[i].id,p[i].age,p[i].score);
}
//每个学生分数各不相同的情况下
//计算平均成绩并找出成绩最好的学生
double average=0;
float max=p[0].score;
int index=0;

for(int i=0;i<n;i++)
{
    average+=p[i].score/n;
    if(max<=p[i].score)
    {
        max=p[i].score;
        index=i;
    }
}

printf("average:%lf\n",average);
printf("成绩最好的学生的信息为:\nid:%d\nage:%d\nscore:%f",p[index].id,p[index].age,p[index].score);

//扩容结构体数组内存
Student *temp=realloc(p,(n+1)*sizeof(Student));
if(temp==NULL)
{
    printf("申请内存失败");
    free(p);
    p=NULL;
    return 1;
}

p=temp;

printf("请输入新增学生的信息:");
scanf("%d %d %f",&((p+n)->id),&((p+n)->age),&((p+n)->score));

//重新计算平均成绩和最高学生信息
average=((average*n)+p[n].score)/(n+1);
printf("average:%lf\n",average);

if(p[n].score>max)
{
    index=n;
    printf("成绩最好的学生的信息为:\nid:%d\nage:%d\nscore:%f",p[index].id,p[index].age,p[index].score);  
}
else
{
    printf("成绩最好的学生的信息为:\nid:%d\nage:%d\nscore:%f",p[index].id,p[index].age,p[index].score);  
}

//释放内存
free(p);
p=NULL;


    return 0;
}




