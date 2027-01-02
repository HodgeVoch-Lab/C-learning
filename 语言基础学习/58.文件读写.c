#include<stdio.h>
int main()
{
    
    //使用FILE *类型的文件指针操作文件
    FILE *fp=fopen("58.student.txt","w");
    if(fp==NULL)
    {
        printf("文件打开失败");
        return 1;
    }
    
// 常用打开模式
// 模式	    含义	 文件不存在时	文件已存在时
// """r"""	读取 	   打开失败	    保留内容
// """w"""	写入	   创建文件	    清空内容
// """a"""	追加写入	创建文件	 保留内容


//fprintf:向文件写入数据
fprintf(fp,"%d,%.2f\n",1001,95.5); //需要传入文件指针 fp

//fscanf:从文件中读取数据

//这里读取文件需要先将文件关闭且换为读取模式后来打开
fclose(fp);

fp=fopen("58.student.txt","r");  //以读取模式打开文件

int id;
float score;
fscanf(fp,"%d,%f",&id,&score);
printf("id=%d score=%f\n",id,score);


//连续从文件中读取数据
while(fscanf(fp,"%d,%f",&id,&score)==2)
{
    printf("id=%d score=%f",id,score);printf("id=%d score=%f",id,score);
}


fclose(fp); //关闭文件流避免占用
    return 0;
}