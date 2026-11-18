/*
Day 65 - Question 115
Check whether two lowercase strings are anagrams.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){char s[500],t[500];int f[26]={0},i; scanf("%499s%499s",s,t); if(strlen(s)!=strlen(t)){puts("Not Anagram");return 0;} for(i=0;s[i];i++){f[s[i]-'a']++;f[t[i]-'a']--;} for(i=0;i<26;i++)if(f[i]){puts("Not Anagram");return 0;} puts("Anagram");return 0;}
