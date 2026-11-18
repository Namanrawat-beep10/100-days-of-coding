/*
Day 78 - Question 128
Read a text file and count vowels and consonants, ignoring digits and special characters.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){char file[100];int c,v=0,con=0;scanf("%99s",file);FILE *fp=fopen(file,"r");if(!fp)return 1;while((c=fgetc(fp))!=EOF){if(isalpha(c)){c=tolower(c);if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u')v++;else con++;}}fclose(fp);printf("Vowels: %d\nConsonants: %d\n",v,con);return 0;}
