/*
 ============================================================================
 Name        : 26_2_assignment_sizeof_of_datatype.c
 Author      : 
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

/*

 	 Q2. Type Size Explorer
		Write a C program that prints the size in bytes of each of the following types using sizeof:
		short int, int, long int, long long int, unsigned int, float, double, long double, char
		Then answer in a comment inside your code:
		Which two types have the same size on your machine? Does unsigned int have a differenmt size then int?
 */

/*
 *  ON my machine the size of unsigned int and int are the same size as - 4 byte!
 *  64bit machine
 */

#include <stdio.h>
#include <stdlib.h>

int main(void) {

	 int a = 10;
     short b = 1;
     short int c = 02;
     long d = 10983L;
     long int e = 129;
     long long f = 3768767LL;
     long long int g = 78378;

     signed int h = -10;
     signed short i = -12;
     signed long j = -182L;
     signed long long k = -182787L;

     unsigned int l = 19;
     unsigned short m = 1;
     unsigned short int n = 1;
     unsigned long o =72373L;
     unsigned long long p=7273783ULL;

     float q = 12.22f;
     double r = 2.378347 ;
     long double s = 8.3783376L;

     char t = 'A';
     signed char u = -10;
     unsigned char v = 255;

     printf("Sizeof int %d byte",sizeof(a));
     printf("\n Sizeof short  %d byte",sizeof(b));
     printf("\n Sizeof short int %d byte",sizeof(c));
     printf("\n Sizeof long %d byte",sizeof(d));
     printf("\n Sizeof long int %d byte",sizeof(e));
     printf("\n Sizeof long long %d byte",sizeof(f));
     printf("\n Sizeof long long int %d byte",sizeof(g));

     printf("\n Sizeof signed int %d byte",sizeof(h));
     printf("\n Sizeof signed short %d byte",sizeof(i));
     printf("\n Sizeof signed long %d byte",sizeof(j));
     printf("\n Sizeof signed long long %d byte",sizeof(k));


     printf("\n Sizeof unsigned int %d byte",sizeof(l));
     printf("\n Sizeof unsigned short %d byte",sizeof(m));
     printf("\n Sizeof unsigned short int %d byte",sizeof(n));
     printf("\n Sizeof unsigned long %d byte",sizeof(o));
     printf("\n Sizeof unsigned long long %d byte",sizeof(p));


          printf("\n Sizeof float %d byte",sizeof(q));
          printf("\n Sizeof double %d byte",sizeof(r));
          printf("\n Sizeof long double int %d byte",sizeof(s));

          printf("\n Sizeof char %d byte",sizeof(t));
          printf("\n Sizeof signed char %d byte",sizeof(u));
          printf("\n Sizeof unsigned char %d byte",sizeof(v));


	return 0;
}
