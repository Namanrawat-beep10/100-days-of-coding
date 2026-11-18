/*
Day 79 - Question 129
Read integers from numbers.txt and print their sum and average.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){FILE *fp=fopen("numbers.txt","r");int x,count=0;long sum=0;if(!fp)return 1;while(fscanf(fp,"%d",&x)==1){sum+=x;count++;}fclose(fp);printf("Sum = %ld\nAverage = %.2f\n",sum,count?(double)sum/count:0.0);return 0;}
