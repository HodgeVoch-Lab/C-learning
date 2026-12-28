#include<stdio.h>
int main(){

double a;
printf ("请输入学生的成绩：");
scanf("%lf",&a);

if (a>100 || a<0){
    printf("无效成绩");
}
else if(a>=90) {
printf("等级为:A");
}
else if (a>=80){
    printf("等级为:B");
}


else if (a>=70){
    printf("等级为:C");
}


else if (a>=60){
    printf("等级为:D");
}


else{
    printf("等级为:E");
}





    return 0;
}




