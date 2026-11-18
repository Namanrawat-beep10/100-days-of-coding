/*
Day 55 - Question 105
Find the majority element occurring more than n/2 times, otherwise print -1.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){
    int n, a[100], i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    int candidate=0,count=0;
    for(i=0;i<n;i++){ if(count==0) candidate=a[i]; count += (a[i]==candidate)?1:-1; } count=0; for(i=0;i<n;i++) if(a[i]==candidate) count++; printf("%d\n", count>n/2?candidate:-1); return 0;}
