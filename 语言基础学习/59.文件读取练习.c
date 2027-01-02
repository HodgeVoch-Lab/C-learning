#include<stdio.h>

// 4. 随堂编程练习
// 学生成绩保存与读取系统
// 使用结构体保存学生的学号、年龄和成绩。
// 要求：
// 1. 从键盘输入5名学生的信息。
// 2. 使用 fprintf 将学生信息保存到 student.txt。
// 3. 关闭文件。
// 4. 以只读模式重新打开文件。
// 5. 使用 fscanf 和 while 循环读取全部学生信息。
// 6. 输出学生信息，并计算平均成绩。
// 7. 正确关闭文件。

//定义Student结构体
typedef struct
{
    int id;
    int age;
    float score;
}Student;

int main()
{

//创建文件来保存学生数据
FILE *fp=fopen("59.StudentData.txt","w");
if(fp==NULL)
{
    printf("文件打开失败");
    return 1;
}

//使用结构体数组
Student s[5];

//使用循环来键入和写入数据
for(int i=0;i<5;i++)
{
    printf("请输入学生%d的数据:",i+1);
    scanf("%d %d %f",&s[i].id,&s[i].age,&s[i].score);
    //将数据写入文件
    fprintf(fp,"%d %d %f\n",s[i].id,s[i].age,s[i].score);

}

//关闭文件切换为读取模式代开文件
fclose(fp);
fp=fopen("59.StudentData.txt","r");


// 5. 使用 fscanf 和 while 循环读取全部学生信息。
// 6. 输出学生信息，并计算平均成绩。
//这里使用另一个结构体数组来接收读取结果
Student s1[5];
int i=0;
double sum=0;
while(i<5 && fscanf(fp,"%d %d %f",&s1[i].id,&s1[i].age,&s1[i].score)==3)
{
    printf("第%d个学生的信息为:id:%d,age:%d,score:%f",i,s1[i-1].id,s1[i-1].age,s1[i-1].score);
    sum+=s1[i].score;    
    i++;
}

printf("average:%lf",sum/5);


fclose(fp);


    return 0;
}



