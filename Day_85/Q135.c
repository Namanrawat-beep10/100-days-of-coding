/*
Day 85 - Question 135
Assign explicit enum values starting from 10 and print them.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){enum Value{A=10,B,C};printf("A=%d\nB=%d\nC=%d\n",A,B,C);return 0;}
