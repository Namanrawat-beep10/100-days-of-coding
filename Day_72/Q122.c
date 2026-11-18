/*
Day 72 - Question 122
Open info.txt and display its contents using fgets() until EOF.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){char line[256];FILE *fp=fopen("info.txt","r");if(!fp){puts("Error opening file.");return 1;}while(fgets(line,sizeof(line),fp))printf("%s",line);fclose(fp);return 0;}
