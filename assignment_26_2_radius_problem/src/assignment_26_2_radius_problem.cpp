//============================================================================
// Name        : assignment_26_2_radius_problem.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

/*
 * 		Q7. const Constant in Functions
			Write two C++ functions that use a const float PI = 3.14159f declared at the global scope:
			float circleArea(float radius) — returns area of a circle.
			float circlePerimeter(float radius) — returns circumference.
			In main(), call both with radius = 7.0 and print results to 4 decimal places.
			Additionally, add this line inside main() and describe what happens when you compile:
			PI = 3.0f; // attempt to modify const
			Do not delete the line — comment it out after observing the error and write the compiler error message as a
			comment beside it.
 *
 */

#include <iostream>
using namespace std;

const float PI = 3.14159f;

float circleArea(float radius){   //pi*r^2
	float carea = PI*radius*radius;
	return carea;

}

float circleperimeter(float radius){ //2*PI*r
	float cperimeter = 2*PI*radius;
	return cperimeter;

}

int main(void) {
	cout << " \n Area and Permiter for Circle"<<endl;
	// PI = 3.0f;     //error: assignment of read-only variable 'PI'
	float radius=7.0;
	float Acircle= circleArea(radius);
	float Pcircle= circleperimeter(radius);
	printf(" \n Area of circle %.4f",Acircle);
	printf(" \n Perimeter of Circle %.4f",Pcircle);

}
