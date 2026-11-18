/*
Day 59 - Question 109
Find maximum sum among all subarrays of size k.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){
    int n, a[100], i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    int k,j; long best; scanf("%d",&k);
    best=-2147483648L; for(i=0;i<=n-k;i++){long s=0; for(j=i;j<i+k;j++) s+=a[j]; if(s>best) best=s;} printf("%ld\n",best); return 0;}
