/*
Day 52 - Question 102
Find the first index of the smallest element greater than or equal to x in a sorted array.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){
    int n, a[100], i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    int x, ans=-1; scanf("%d",&x);
    for(i=0;i<n;i++){ if(a[i]>=x){ ans=i; break; }} printf("%d\n",ans); return 0;
}
