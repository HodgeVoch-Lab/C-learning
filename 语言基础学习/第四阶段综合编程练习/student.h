#ifndef STUDDENT_H    // 1. 如果还没定义过这个宏
#define STUDDENT_H    // 2. 现在就定义它

// 头文件的全部内容：结构体、函数声明、宏...


//结构体定义
typedef struct
{
    int id;
    int age;
    float score;
}Student;

//函数声明
void Input(Student *p,int n);
void Output(Student *p,int n);
double Average(Student *p,int n);
void Found(Student *p,int n);
void Data_save(Student *p,int n);



#endif                // 3. 结束