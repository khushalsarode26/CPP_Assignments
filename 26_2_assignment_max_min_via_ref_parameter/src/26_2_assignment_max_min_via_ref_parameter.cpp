//============================================================================
// Name        : 26_2_assignment_max_min_via_ref_parameter.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

/*
 *  Q4. Min-Max via Reference Parameters
		Write a C++ function:
		void findMinMax(int a, int b, int c, int &minVal, int &maxVal);
		The function must Ënd the minimum and maximum of three integers without using any library function
		and store the results into minVal and maxVal through reference parameters.
		In main(), declare two variables int lo, hi, pass them to findMinMax, and print the results. Verify that
		the original variables lo and hi are updated after the call.
 *
 */
#include <iostream>
using namespace std;
void findMinMax(int a, int b, int c, int &minVal, int &maxVal){
	minVal=a;
	maxVal=a;

	if(b>maxVal) { maxVal=b;  }
	if(b<minVal) { minVal =b; }

	if(c>maxVal) { maxVal=c; }
	if(c<minVal) { minVal=c; }
}

int main() {
    int lo,hi=0;
    int a =10;
    int b =20;
    int c =30;
    cout<<"\n int a:"<<a<<" int b:"<<b<<" int c:"<<c;
    cout<<"\n initial value"<<"\tMin:"<<lo<<"\tMax:"<<hi;
    findMinMax(a,b,c,lo,hi);
    cout<<"\n Min Value :" << lo;
    cout<<"\n Max Value :" << hi ;

	return 0;
}
