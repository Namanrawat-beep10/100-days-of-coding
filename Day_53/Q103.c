/*
Day 53 - Question 103
Find the leftmost pivot index where left sum equals right sum.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){
    int n, a[100], i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    long total=0,left=0; int ans=-1;
    for(i=0;i<n;i++) total+=a[i]; for(i=0;i<n;i++){ total-=a[i]; if(left==total){ans=i;break;} left+=a[i]; } printf("%d\n",ans); return 0;
}
