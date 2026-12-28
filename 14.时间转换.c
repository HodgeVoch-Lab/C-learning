#include<stdio.h>
int main(){

int time=7385;
int hour=time/3600;
int minites=(time-hour*3600)/60;
int seconds=time-hour*3600-minites*60;
printf("%d小时%d分%d秒",hour,minites,seconds);

    return 0;
}


