/*
Day 73 - Question 123
Read a text file and count characters, words, and lines.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){char file[100];int c,chars=0,words=0,lines=0,in=0;scanf("%99s",file);FILE *fp=fopen(file,"r");if(!fp)return 1;while((c=fgetc(fp))!=EOF){chars++;if(c=='\n')lines++;if(isspace(c))in=0;else if(!in){words++;in=1;}}if(chars>0)lines++;fclose(fp);printf("Characters: %d\nWords: %d\nLines: %d\n",chars,words,lines);return 0;}
