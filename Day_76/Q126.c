/*
Day 76 - Question 126
Ask for a filename; if it exists display its contents, otherwise print an error.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){char file[100],line[256];scanf("%99s",file);FILE *fp=fopen(file,"r");if(!fp){puts("Error: File does not exist!");return 0;}puts("File opened successfully.");while(fgets(line,sizeof(line),fp))printf("%s",line);fclose(fp);return 0;}
