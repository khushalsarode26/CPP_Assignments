//============================================================================
// Name        : assignment_2_3_2_26_swap.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

/*
 * Q2.1 Write three functions:
		void swapByValue(int a, int b);
		void swapByAddress(int *a, int *b);
		void swapByReference(int &a, int &b);
	Call all three in main() and observe which one actually swaps values.
	Q2.2 — Answer this:
	Explain how reference variables act as aliases and how that affects swapByReference().
 *
 */
#include <iostream>
using namespace std;
void swapByValue(int a, int b){
	a=a+b;
	b=a-b;
	a=a-b;
	cout<<"Swap value"<<a <<b<<endl;
}
void swapByAddress(int *a, int *b){
   *a=*a+*b;
   *b=*a-*b;
   *a=*a-*b;
   cout<<"Swap value"<<*a <<*b<<endl;


}
void swapByReference(int &a, int &b){
	a=a+b;
	b=a-b;
	a=a-b;
	cout<<"Swap value"<<a <<b<<endl;
}
int main() {
	int a,b;
	cin>>a>>b;
	cout<<"Values"<<a <<b;
	swapByValue(a,b);
	swapByAddress(&a,&b);
	swapByReference(a,b);


	return 0;
}
