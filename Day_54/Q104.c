/*
Day 54 - Question 104
Find pivot integer x where sum 1..x equals sum x..n.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){ int n,x,ans=-1; scanf("%d",&n); for(x=1;x<=n;x++){ long l=(long)x*(x+1)/2; long r=(long)n*(n+1)/2-(long)(x-1)*x/2; if(l==r){ans=x;break;} } printf("%d\n",ans); return 0;}
