#include <stdio.h>
#include <math.h>

int main(){
    float principalamount,rate,time,ci;
    printf("Enter principal, rate and time: ");
    scanf("%f %f %f",&principalamount,&rate,&time);

    ci = principalamount * pow((1+rate/100),time) - principalamount;

    printf("Compound Interest = %.1f",ci);

    return 0;
}
