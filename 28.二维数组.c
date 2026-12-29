#include<stdio.h>
int main(){

/*
第3题｜编程题：矩阵统计
输入一个3行4列的整型矩阵，计算：
- 所有元素之和。
- 最大元素及其行、列下标。
- 每一行的元素之和。
*/

int a[3][4]={
{1,2,3,0},
{4,5,6,8},
{7,8,9,11}};//注意要添加分号

int sum=0;
int sum_c;
int max=a[0][0];
int c=0,v=0;

for(int i=0;i<=2;i++)
{
    int sum_c=0;
    for(int j=0;j<=3;j++)
    {
        sum+=a[i][j];
        sum_c+=a[i][j];
        if(a[i][j]>=max)
        {
            max=a[i][j];
            c=i;
            v=j;
        }
    }
 printf("第%d行的元素之和为:%d\n",i,sum_c);
}

printf("所有元素之和为%d\n",sum);
printf("最大的元素之和为:%d,下标为:(%d,%d)",max,c,v);

/*第4题｜编程题：矩阵转置（进阶）
输入一个2行3列的矩阵，将其转置为3行2列的矩阵并输出。
要求定义两个二维数组，分别存储原矩阵和转置后的矩阵
*/
int b[2][3]={
{1,2,3},
{4,5,6},
};//注意要添加分号

int b_T[3][2];
for(int i=0;i<=1;i++)
{
    for(int j=0;j<=2;j++)
    {
        b_T[j][i]=b[i][j];
    }
}







    return 0;
}


