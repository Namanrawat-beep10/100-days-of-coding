/*
Day 62 - Question 112
Find maximum contiguous subarray sum using Kadane's algorithm.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){
    int n, a[100], i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    long cur=a[0],best=a[0]; for(i=1;i<n;i++){cur=(cur+a[i]>a[i])?cur+a[i]:a[i]; if(cur>best)best=cur;} printf("%ld\n",best); return 0;}
