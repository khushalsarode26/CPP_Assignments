/*
 ============================================================================
 Name        : 26_2_assignment_temperature_program.c
 Author      : 
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

/*
 *  Q3. Temperature Converter
		Write a C program with the following two functions — declare prototypes before main(), deËne them
		after main():
		float celsiusToFahrenheit(float c) — converts Celsius to Fahrenheit
		(Formula: F = (C × 9/5) + 32)
		float fahrenheitToCelsius(float f) — converts Fahrenheit to Celsius
		(Formula: C = (F − 32) × 5/9)
		In main(), call both functions with sample values and print the results formatted to 2 decimal places.
 *
 */

#include <stdio.h>
#include <stdlib.h>

float celsiusToFahrenheit(float c){
	float fahrenheit = ((c*9/5)+32);
	return fahrenheit;
}

float fahrenheitToCelsius(float f){
	float celsius = ((f-32)*5/9);
	return celsius;
}

int main(void) {
	float fah = celsiusToFahrenheit(32.12);
	float cel = fahrenheitToCelsius(32.1);
	printf("Temperature Conversion");
	printf("\n Celsius to Fahrenheit %.2f: ",fah);
	printf("\n Fahreneit to Celsius %.2f: ",cel);


	return 0;
}
