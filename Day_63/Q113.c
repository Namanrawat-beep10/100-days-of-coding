/*
Day 63 - Question 113
Find the kth smallest element in an array.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){
    int n, a[100], i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    int k,j,t; scanf("%d",&k);
    for(i=0;i<n-1;i++)for(j=i+1;j<n;j++)if(a[j]<a[i]){t=a[i];a[i]=a[j];a[j]=t;} if(k>=1&&k<=n)printf("%d\n",a[k-1]); return 0;}
