/*
Day 58 - Question 108
Print product of array except self for every position.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){
    int n, a[100], i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    int j; long p; for(i=0;i<n;i++){p=1; for(j=0;j<n;j++) if(i!=j) p*=a[j]; printf("%ld%s",p,i==n-1?"\n":" ");} return 0;}
