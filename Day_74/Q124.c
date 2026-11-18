/*
Day 74 - Question 124
Copy a source file to a destination file using fgetc() and fputc().
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){char src[100],dst[100];int c;scanf("%99s%99s",src,dst);FILE *in=fopen(src,"r");if(!in)return 1;FILE *out=fopen(dst,"w");if(!out){fclose(in);return 1;}while((c=fgetc(in))!=EOF)fputc(c,out);fclose(in);fclose(out);printf("File copied successfully to %s\n",dst);return 0;}
