/*
Day 88 - Question 138
Print all enum names and integer values using a loop.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){enum Light{RED,YELLOW,GREEN};char *names[]={"RED","YELLOW","GREEN"};int i;for(i=RED;i<=GREEN;i++)printf("%s=%d\n",names[i],i);return 0;}
