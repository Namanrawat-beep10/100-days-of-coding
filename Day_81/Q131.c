/*
Day 81 - Question 131
Create an enum for days SUNDAY to SATURDAY and print each day with its integer value.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){enum Day{SUNDAY,MONDAY,TUESDAY,WEDNESDAY,THURSDAY,FRIDAY,SATURDAY};char *n[]={"SUNDAY","MONDAY","TUESDAY","WEDNESDAY","THURSDAY","FRIDAY","SATURDAY"};int i;for(i=SUNDAY;i<=SATURDAY;i++)printf("%s = %d\n",n[i],i);return 0;}
