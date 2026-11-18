/*
Day 51 - Question 101
Find first and last occurrence of target in a sorted array; print -1 -1 if absent.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){
    int n, a[100], i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    int target, first=-1, last=-1; scanf("%d", &target);
    for(i=0;i<n;i++){ if(a[i]==target){ if(first==-1) first=i; last=i; }}
    printf("%d %d\n",first,last); return 0;
}
