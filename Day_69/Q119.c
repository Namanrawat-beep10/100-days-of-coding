/*
Day 69 - Question 119
Find the single repeated element in an integer array.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){
    int n, a[100], i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    int j; for(i=0;i<n;i++)for(j=i+1;j<n;j++)if(a[i]==a[j]){printf("%d\n",a[i]);return 0;} return 0;}
