//You are given time in total seconds. Convert it into hour, min, seconds format
#include<stdio.h>
int main()
{
    int os,ts; //os: original seconds, ts: total seconds
    int h,m,s; //h: hours, m: minutes, s: seconds
    ts=95000;
    os=ts;
    h=ts/3600;
    m=ts/60;
    ts=ts%60;
    s=ts;
    printf("%d seconds is equal to %d hours, %d minutescand %d seconds",os,h,m,s);
    return 0;
}


//Made By: Riya Panjroliwala ---- IT Department ---- DDU,Nadiad
