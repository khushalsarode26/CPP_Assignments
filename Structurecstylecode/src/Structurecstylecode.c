/*
 ============================================================================
 Name        : Structurecstylecode.c
 Author      : 
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

struct Student {
	int rollno;
	char name[50];
	float marks;
};

void acceptData(struct Student *s){
	printf("Enter Student Details! \n Rollno \n Name \n Marks");
	scanf("%d",&s->rollno);
	scanf("%s",&s->name);
	scanf("%f",&s->marks);
}

void displayData(struct Student s){
	printf("\n Student DATA");
	printf("\n RollNo %d",s.rollno);
	printf("\n Name %s",s.name);
	printf("\n Marks %f",s.marks);
}
int main(void) {
	struct Student s1;
	acceptData(&s1);
	displayData(s1);
	return 0;
}
