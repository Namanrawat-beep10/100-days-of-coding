/*
Day 84 - Question 134
Define enum SUCCESS, FAILURE, TIMEOUT and print the corresponding message.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){enum Status{SUCCESS,FAILURE,TIMEOUT};int s;scanf("%d",&s);switch(s){case SUCCESS:puts("Operation successful");break;case FAILURE:puts("Operation failed");break;case TIMEOUT:puts("Operation timed out");break;default:puts("Invalid status");}return 0;}
