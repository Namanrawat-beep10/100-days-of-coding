/*
Day 66 - Question 116
Find two distinct indices whose values sum to target.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){
    int n, a[100], i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    int target,j; scanf("%d",&target);
    for(i=0;i<n;i++)for(j=i+1;j<n;j++)if(a[i]+a[j]==target){printf("%d %d\n",i,j);return 0;} puts("-1 -1");return 0;}
