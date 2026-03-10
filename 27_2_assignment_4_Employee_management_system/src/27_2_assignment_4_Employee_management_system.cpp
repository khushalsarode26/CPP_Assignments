//============================================================================
// Name        : 27_2_assignment_4_Employee_management_system.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

/*
 *
 * 1. Add a new employee:
			- Create a class Employee with
			- int empID (EmployeeID)
			- string empName (Employee
			- double empSalary(Employee
			- Include appropriate getter
			- Ensure that the Employee ID
			2. Calculate the gross salary for an
			- Create a member function calculate
			- The gross salary should be
			- If the employee's salary is less than or equal
			- If the employee's salary is greater than 5000 but less than or equal to 10000, add a 15%
			bonus.
			- If the employee's salary
			- Display the gross salary
			3. Display the employee details:
			- Create a member function displayEmployeeDetails
			all the details of an employee (ID, Name, Salary, and Gross Salary).
			4. Update employee information:
			- Allow the user to update
			5. Exit the program.
			toll
			exit.
			nt RS.180 for standard cars, Rs
			the following private data members:
			ID)
			EmployeeName)
			Salary)
			and setter methods for these data members.
			is unique for each employee.
			employee:
			GrossSalary in the Employee class.
			calculated based on the following rules:
			y to 5000, add a 10% bonus.
			is greater than10000,add a 20% bonus.
			for the chosen employee.
			in the Employee class to display
			the employee's name and salary using setter methods
 */


#include <iostream>
using namespace std;

class Employee{
private:
	int empID;
	string empName;
	double empSalary;

public:
	Employee(int empID, string empName, double empSalary):empID(empID),empName(empName),empSalary(empSalary){}

	Employee() {
	    empID = 0;
	    empName = "";
	    empSalary = 0.0;
	}

	int getEmpId() const {
		return empID;
	}

	void setEmpId(int empId) {
		empID = empId;
	}

	const string& getEmpName() const {
		return empName;
	}

	void setEmpName(const string &empName) {
		this->empName = empName;
	}

	double getEmpSalary() const {
		return empSalary;
	}

	void setEmpSalary(double empSalary) {
		this->empSalary = empSalary;
	}

	double GrossSalary(){
		double grosssalary = empSalary;
		if(empSalary<=5000){
			grosssalary +=empSalary*0.10;
		}
		else if (empSalary <= 10000) {
			grosssalary += empSalary * 0.15;
		    }
		else{
		       grosssalary += empSalary * 0.20;
		    }
		return grosssalary;
	}

	void displayEmployeeDetails(){
		//ID, Name, Salary, and Gross Salary.
		cout<<"\n Employee Details!"<<endl;
		cout<<"\n EMP ID :"<<empID<<endl;
		cout<<"\n Name: "<<empName<<endl;
		cout<<"\n Salary :"<<empSalary<<endl;
		cout<<"\n Gross Salary :"<<GrossSalary()<<endl;
	}

	void addEmployeedetails(){
		cout<<"\n Insert Employee Details!"<<endl;
		cout<<"\n EMP ID :"<<endl;
		cin>>empID;
		cout<<"\n Name: "<<endl;
		cin>>empName;
		cout<<"\n Salary :"<<endl;
		cin>>empSalary;
	}

	void updateEmployee(){
		int nempid=0;
		cout<<"\n Update Employee Details!"<<endl;
		cout<<"\n Enter Empoloyee ID"<<endl;
				cin>>nempid;
				if(empID==nempid){
					cout<<"\n Current Data"<<endl;
					displayEmployeeDetails();
					cout<<"\n Enter Updated Name: "<<empName<<endl;
					cin>>empName;
					cout<<"\n Enter Updated Salary :"<<empSalary<<endl;
					cin>>empSalary;
				}
				else{
					cout<<"\n Invalid Employee ID!"<<endl;
				}

	}
};

int main() {
	int ch;
	Employee emp;

	do{
		cout<<"\n Employee Management Option!"<<endl;
		cout<<"\n 1. Insert Employee Record"<<endl;
		cout<<"\n 2. Update Employee Record"<<endl;
		cout<<"\n 3. Display Employee Record"<<endl;
		cout<<"\n 4. Exit"<<endl;
		cout<<"\n Enter the choice of option!"<<endl;
		cin>>ch;

		switch(ch){
		case 1:
			emp.addEmployeedetails();
			break;
		case 2:
			emp.updateEmployee();
			break;
		case 3:
			emp.displayEmployeeDetails();
			break;
		case 4:
			cout<<"\n Closing System!"<<endl;
			break;
		default:
			cout<<"\n Invaild Choice!"<<endl;
			break;
		}

	}while(ch!=4);

	return 0;
}
