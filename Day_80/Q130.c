/*
Day 80 - Question 130
Store multiple student records using fprintf(), then read using fscanf() and display them.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){int n,i,roll,marks;char name[50];scanf("%d",&n);FILE *fp=fopen("students.txt","w");if(!fp)return 1;for(i=0;i<n;i++){scanf("%49s%d%d",name,&roll,&marks);fprintf(fp,"%s %d %d\n",name,roll,marks);}fclose(fp);fp=fopen("students.txt","r");while(fscanf(fp,"%49s%d%d",name,&roll,&marks)==3)printf("Name: %s | Roll: %d | Marks: %d\n",name,roll,marks);fclose(fp);return 0;}
