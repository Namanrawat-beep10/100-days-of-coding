/*
Day 82 - Question 132
Define traffic-light enum RED/YELLOW/GREEN and print Stop, Wait, or Go.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){enum Light{RED,YELLOW,GREEN};int x;scanf("%d",&x);switch(x){case RED:puts("Stop");break;case YELLOW:puts("Wait");break;case GREEN:puts("Go");break;default:puts("Invalid");}return 0;}
