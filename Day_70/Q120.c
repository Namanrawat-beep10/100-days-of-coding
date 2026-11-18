/*
Day 70 - Question 120
Take a string and change it to title/sentence case by capitalizing each word.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){char s[500];int i,newWord=1;fgets(s,sizeof(s),stdin);for(i=0;s[i];i++){if(isspace((unsigned char)s[i]))newWord=1;else if(newWord){s[i]=toupper((unsigned char)s[i]);newWord=0;}}printf("%s",s);return 0;}
