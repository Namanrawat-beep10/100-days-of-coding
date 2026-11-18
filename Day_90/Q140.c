/*
Day 90 - Question 140
Define a struct with enum Gender and print a person's gender.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
enum Gender{MALE,FEMALE,OTHER};struct Person{char name[50];enum Gender gender;};int main(){struct Person p;int g;scanf("%49s%d",p.name,&g);p.gender=(enum Gender)g;printf("Name: %s\nGender: ",p.name);if(p.gender==MALE)puts("Male");else if(p.gender==FEMALE)puts("Female");else puts("Other");return 0;}
