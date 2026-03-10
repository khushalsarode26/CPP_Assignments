//============================================================================
// Name        : Assignment_3_3_2_26_pointer_ref.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

int main() {
	int var = 10;
	int* ptr=&var;
	int &ref =var;

	cout<<"Value for Var: "<<var<<"*ptr: "<<*ptr<<"ref: "<<ref<<endl;

	*ptr =20;
	cout<<"Value for Var: "<<var<<"*ptr: "<<*ptr<<"ref: "<<ref<<endl;
	ref=30;
	cout<<"Value for Var: "<<var<<"*ptr: "<<*ptr<<"ref: "<<ref;






	return 0;
}
