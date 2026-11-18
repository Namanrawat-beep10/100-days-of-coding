/*
Day 89 - Question 139
Show that enums store integers by printing assigned values.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){enum Status{SUCCESS,FAILURE,TIMEOUT};printf("SUCCESS=%d, FAILURE=%d, TIMEOUT=%d\n",SUCCESS,FAILURE,TIMEOUT);return 0;}
