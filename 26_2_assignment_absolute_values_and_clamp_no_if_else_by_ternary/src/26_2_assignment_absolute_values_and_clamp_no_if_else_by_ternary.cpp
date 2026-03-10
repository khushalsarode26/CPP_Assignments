//============================================================================
// Name        : 26_2_assignment_absolute_values_and_clamp_no_if_else_by_ternary.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

/*
 *  PROBLEM STATEMENET
 *  Q8. (Challenge) Absolute Value & Clamp — No if-else
		Write two C++ functions using only the ternary operator (no if, no else, no standard library):
		1. int absolute(int n) — returns the absolute value of n.
		2. int clamp(int val, int lo, int hi) — returns:
		lo if val < lo
		hi if val > hi
		val otherwise
		Test with the following cases in main() and print results in a table format:
		val lo hi absolute(val) clamp(val, lo, hi)
		-15 -10 10 ? ?
		  0 -10 10 ? ?
		 25 -10 10 ? ?
		 -3  0  5 ? ?
 *
 */
#include <iostream>
using namespace std;

int clamp(int val, int lo, int hi){
	int value = (val > hi) ? hi : val < lo ? lo : val;
	return value;
}

int absolute(int n){
	int abs = (n >= 0) ? n : -(n);
	return abs;
}

int main() {
	printf("\n \t Val \t lo \t hi \tabsolute \tclamp");
	int val[]={-15,0,25,-2};
	int lo[]={-10,-10,-10,0};
	int hi[]={10,10,10,5};
	for(int i=0;i<5;i++){
		int clamp_value = clamp(val[i],lo[i],hi[i]);
		int abs_value = absolute(clamp_value);
		printf("\n \t %d \t %d \t %d \t %d \t\t %d", val[i],lo[i],hi[i],abs_value,clamp_value);

	}

	return 0;
}
