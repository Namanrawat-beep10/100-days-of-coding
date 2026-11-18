/*
Day 68 - Question 118
Find the missing number from an array containing values from 0 to n except one.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){int n,a[100],i;long sum=0,expected;scanf("%d",&n);for(i=0;i<n;i++){scanf("%d",&a[i]);sum+=a[i];}expected=(long)n*(n+1)/2;printf("%ld\n",expected-sum);return 0;}
