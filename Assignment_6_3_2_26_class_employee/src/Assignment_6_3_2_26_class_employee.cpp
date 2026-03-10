//============================================================================
// Name        : Assignment_6_3_2_26_class_employee.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

/*
 * Q6.1 Create a class Employee with:
		 const int employeeId
		 string name
		 float salary
	Write a constructor using initializer list to initialize all members.
	Q6.2 — Add a function to display details.
	Q6.3 — Answer these:
		1. Why must const members be initialized in initializer list?
		2. What happens if you try to assign the value of a const member inside constructor body?
		3. Why is initializer list faster than assignment?
 *
 */
#include <iostream>
#include <string>
using namespace std;
class Employee{
private:
	const int employeeId;
	string name;
	float salary;
public:
	Employee():employeeId(101),name(" "),salary(0.0) {}

	Employee(int employeeId,string name, float salary):employeeId(employeeId),name(name),salary(salary){}


	void employeedetails(){
		cout<<"--Employee Details--"<<endl;
		cout<<"Employee ID:"<<employeeId<<endl;
		cout<<"Employee Name:"<<name<<endl;
		cout<<"Employee Salary:"<<salary<<endl;
		cout<<endl;
	}


};
int main() {
 Employee e;
 Employee e1(102,"khushal",12.33);
 Employee e2(122,"khushal",23.33);
e.employeedetails();
e1.employeedetails();
e2.employeedetails();
	return 0;
}
