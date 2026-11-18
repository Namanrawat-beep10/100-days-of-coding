/*
Day 60 - Question 110
Print maximum element in each subarray/window of size k.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){
    int n, a[100], i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    int k,j,m; scanf("%d",&k);
    for(i=0;i<=n-k;i++){m=a[i]; for(j=i+1;j<i+k;j++) if(a[j]>m)m=a[j]; printf("%d%s",m,i==n-k?"\n":" ");} return 0;}
