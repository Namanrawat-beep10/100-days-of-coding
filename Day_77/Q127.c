/*
Day 77 - Question 127
Read input.txt, convert lowercase letters to uppercase, and write to output.txt.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){int c;FILE *in=fopen("input.txt","r");if(!in)return 1;FILE *out=fopen("output.txt","w");if(!out){fclose(in);return 1;}while((c=fgetc(in))!=EOF)fputc(toupper(c),out);fclose(in);fclose(out);puts("Converted text written to output.txt");return 0;}
