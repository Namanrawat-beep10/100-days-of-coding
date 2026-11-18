/*
Day 64 - Question 114
Find length of longest substring without repeating characters.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){char s[500]; int last[256],i,start=0,best=0; for(i=0;i<256;i++)last[i]=-1; fgets(s,sizeof(s),stdin); s[strcspn(s,"\n")]=0; for(i=0;s[i];i++){unsigned char c=s[i]; if(last[c]>=start)start=last[c]+1; last[c]=i; if(i-start+1>best)best=i-start+1;} printf("%d\n",best); return 0;}
