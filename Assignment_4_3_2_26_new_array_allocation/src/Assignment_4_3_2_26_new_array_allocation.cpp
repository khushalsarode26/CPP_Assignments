//============================================================================
// Name        : Assignment_4_3_2_26_new_array_allocation.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

/*
 * Q4.1 Write a program that:
		 Uses new to allocate an array of 5 integers
		 Takes user input
		 Prints the values
		 Deallocates memory using delete[]
	Q4.2 Repeat
	Q4.1 using malloc and free.
	Q4.3 — Explain:
		 Why constructors are not called when using malloc
		 Why new is preferred in C++
		 Difference in return types and initialization
		 Why malloc cannot initialize complex types
 *
 */
#include <iostream>
#include <cstdlib>
using namespace std;

int main() {

	//using array - new and delete memory
	int* arr = new int[5];

	cout << "Enter 5 numbers:" << endl;
	for(int i =0; i<5;i++){
		cin>>arr[i];
	}

	cout << "Array values are:" << endl;
	for(int i=0;i<5;i++){
		cout<<arr[i]<<" ";
	}
	delete[] arr;

	//same using malloc and free memory
		int* arr1= (int*) malloc(5 * sizeof(int));
		cout << "\nEnter 5 numbers:" << endl;
		for(int i=0;i<5;i++){
			cin>>arr1[i];
		}
		cout << "Array values are:" << endl;
		for(int i=0;i<5;i++){
			cout<<arr1[i]<<" ";
		}

		free(arr1);

	return 0;

}
