/*
 ============================================================================
 Name        : Ternaryoperator_c_program_for_grades.c
 Author      : Khushal Sarode
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

/* Problem Statement:
    Q1. Grade Calculator
		A student appeared in 5 subjects. Store the marks of each subject as a float. Compute the total and
		percentage. Use the ternary operator (no if-else allowed) to determine and print the grade according to
		the table below.
			Percentage Grade
				>= 75 A
				>= 60 B
				>= 45 C
				< 45 Fail
		Print all subject marks, total, percentage, and grade.
*/

#include <stdio.h>
#include <stdlib.h>


char grade(float perc){
	 char grades = 	(perc>=75)?'A': (perc>=60)?'B': (perc>=45)?'C': 'F';

	printf(" \n Percentage of Candidate is %c",grades);
	return grades;
}

float percentage(float subject_1,float subject_2,float subject_3,float subject_4,float subject_5){
	float total = subject_1 + subject_2 + subject_3 + subject_4 + subject_5;
	float perc = (total/150)*100;
	grade(perc);
	printf("\n Total Marks of Candidate are %0.2f",total);
	printf("\n Percentage of Candidate are %0.2f",perc);
	return perc;
}


int main(void) {
	float subject_1 = 20.5;
	float subject_2 = 20.5;
	float subject_3 = 20.5;
	float subject_4 = 23.23;
	float subject_5 = 27.34;

	printf("\n Percentage & Grades of Student");
	printf("Subject Marks S1 %0.2f, S2 %0.2f, S3 %0.2f, S4 %0.2f, S5 %0.2f",subject_1,subject_2,subject_3,subject_4,subject_5 );
	percentage(subject_1,subject_2,subject_3,subject_4,subject_5);
}
