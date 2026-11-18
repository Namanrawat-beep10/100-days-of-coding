/*
Day 61 - Question 111
Print first negative integer in each subarray of size k, or 0 if none.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){
    int n, a[100], i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    int k,j,neg; scanf("%d",&k);
    for(i=0;i<=n-k;i++){neg=0; for(j=i;j<i+k;j++) if(a[j]<0){neg=a[j];break;} printf("%d%s",neg,i==n-k?"\n":" ");} return 0;}
