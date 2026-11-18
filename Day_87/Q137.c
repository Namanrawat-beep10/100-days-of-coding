/*
Day 87 - Question 137
Create enum roles ADMIN, USER, GUEST and display a message based on role.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
int main(){enum Role{ADMIN,USER,GUEST};int r;scanf("%d",&r);switch(r){case ADMIN:puts("Welcome Admin!");break;case USER:puts("Welcome User!");break;case GUEST:puts("Welcome Guest!");break;default:puts("Invalid role");}return 0;}
