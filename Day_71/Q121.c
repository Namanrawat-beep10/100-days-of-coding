/*
Day 71 - Question 121
Create info.txt and write user name and age using fprintf().
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){char name[100];int age;FILE *fp=fopen("info.txt","w");if(!fp)return 1;fgets(name,sizeof(name),stdin);name[strcspn(name,"\n")]=0;scanf("%d",&age);fprintf(fp,"Name: %s\nAge: %d\n",name,age);fclose(fp);puts("File created successfully! Data written to info.txt");return 0;}
