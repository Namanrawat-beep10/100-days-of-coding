/*
Day 86 - Question 136
Use enum menu choices ADD, SUBTRACT, MULTIPLY and perform the selected operation.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){enum Choice{ADD=1,SUBTRACT,MULTIPLY};int ch,a,b;scanf("%d%d%d",&ch,&a,&b);switch(ch){case ADD:printf("%d\n",a+b);break;case SUBTRACT:printf("%d\n",a-b);break;case MULTIPLY:printf("%d\n",a*b);break;default:puts("Invalid choice");}return 0;}
