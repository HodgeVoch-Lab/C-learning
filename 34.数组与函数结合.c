#include<stdio.h>

// 练习2｜数组求平均值

// 编写函数：
// double Average(int a[], int n);

// 要求：
// 1. 接收一个整型数组。
// 2. 接收数组长度。
// 3. 返回数组元素的平均值。
// 4. 在 main() 中调用并输出结果。

double Average(int a[],int n)
{
    double sum=0;
    for(int i=0;i<=n-1;i++0)
    {
        sum+=a[i];
    }
    return sum/n;

}

// 练习3｜数组逆序
// 编写函数：
// void Reverse(int a[], int n);
// 要求直接在原数组上完成逆序，不允许定义第二个数组存储结果。

void Reverse(int a[],int n)
{
    for(int i=0;i<(n-1)/2;i++)
    {
        int temp= a[i];
        a[i]=a[n-1-i];
        a[n-1-i]=temp;
    }
}

int main(){

//测试数组
int a[3]={1,2,3};

printf("平均值为:%f",Average(a,3))


    return 0;
}



