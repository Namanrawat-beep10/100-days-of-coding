/*
Day 75 - Question 125
Open an existing file in append mode and append a new line without overwriting.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){char file[100],text[500];scanf("%99s",file);getchar();fgets(text,sizeof(text),stdin);FILE *fp=fopen(file,"a");if(!fp)return 1;fprintf(fp,"%s",text);fclose(fp);puts("File updated successfully with appended text.");return 0;}
