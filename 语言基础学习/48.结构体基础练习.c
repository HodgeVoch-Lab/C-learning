#include<stdio.h>
#include<math.h>

struct Point
{
    double x;
    double y;
};


int main()
{
struct Point p1,p2;
printf("请输入p1的坐标:");
scanf("%lf,%lf",&(p1.x),&(p1.y));   
//注意这里double的输入输出都统一为lf



printf("请输入p2的坐标:");
scanf("%lf,%lf",&(p2.x),&(p2.y));

printf("%lf",p1.x);

double distance=sqrt((p1.x-p2.x)*(p1.x-p2.x)+(p1.y-p2.y)*(p1.y-p2.y));
printf("两个点之间的距离为%.2lf",distance);
    return 0;
}