/*
Day 83 - Question 133
Create an enum for months and print the number of days in the selected month.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){enum Month{JAN=1,FEB,MAR,APR,MAY,JUN,JUL,AUG,SEP,OCT,NOV,DEC};int m;scanf("%d",&m);switch(m){case FEB:puts("28 or 29 days");break;case APR:case JUN:case SEP:case NOV:puts("30 days");break;default:if(m>=JAN&&m<=DEC)puts("31 days");else puts("Invalid month");}return 0;}
