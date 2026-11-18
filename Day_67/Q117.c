/*
Day 67 - Question 117
Merge two sorted arrays so the merged array remains sorted.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){int m,n,a[100],b[100],i,j; scanf("%d",&m);for(i=0;i<m;i++)scanf("%d",&a[i]);scanf("%d",&n);for(i=0;i<n;i++)scanf("%d",&b[i]);i=j=0;while(i<m||j<n){if(j==n||(i<m&&a[i]<=b[j]))printf("%d ",a[i++]);else printf("%d ",b[j++]);}printf("\n");return 0;}
