/*
Day 56 - Question 106
Find the next greater element to the right for every array element using brute force.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){
    int n, a[100], i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    int j,ans; for(i=0;i<n;i++){ ans=-1; for(j=i+1;j<n;j++){ if(a[j]>a[i]){ans=a[j];break;} } printf("%d%s",ans,i==n-1?"\n":", "); } return 0;}
