//============================================================================
// Name        : 27_2_assignment_1_class_program.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

/*
 *
 * Q1. Create a class called Student with the following private data members:
			1. name (string):to store
			2. rollNumber(int):to store the
			3. marks(float): to store
			4. grade(char):to store the
	Implement getter and setter member functions for each data member
	Create a member function calculateGrade() that calculates the grade based on the following grading scale:
			A: 90-100
			B: 80-89
			C: 70-79
			D: 60-69
			F: Below 60
			Implement a menu-driven program
			1. Accept Information
			2. Display information
			3. Calculate Grade
			4. Exit the program.
 */
#include <iostream>
#include <string>
using namespace std;
class student{
private:
	string name;
	int rollNumber;
	float marks;
	char grade;

public:
	char getGrade() const {
		return grade;
	}

	void setGrade(char grade) {
		this->grade = grade;
	}

	float getMarks() const {
		return marks;
	}

	void setMarks(float marks) {
		this->marks = marks;
	}

	const string& getName() const {
		return name;
	}

	void setName(const string &name) {
		this->name = name;
	}

	int getRollNumber() const {
		return rollNumber;
	}

	void setRollNumber(int rollNumber) {
		this->rollNumber = rollNumber;
	}

	void calculateGrade(){
		char grades = (marks>=90 && marks<=100) ? 'A' :
					  (marks>=80 && marks <=89) ? 'B' :
					(marks>=70 && marks <=79) ? 'C' :
						(marks>=60 && marks<=69) ? 'D' : 'F';
		cout<<"\nGrades: "<<grades;
	}

	void acceptInformation(){
		cout<<"Student Data Input";
		cout <<"\nName: ";
		cin >> name;

		cout << "\nRoll Number: ";
		cin >> rollNumber;

		cout << "\nMarks: ";
		cin >> marks;

	}

	void displayData() const {
		cout<<"\nStudent Data Display!";
		cout<<"\nName :"<<name;
		cout<<"\nRollNumber :"<<rollNumber;
		cout<<"\nMarks :"<<marks;

	}

	void updatedata(){
		string newname;
		int newrollnumber;
		float newmarks;
		cout<<"Enter New Name";
		cin>>newname;
	 if(name == newname){
		 cout<<"enter new roll number";
		 cin>>newrollnumber;
		 setRollNumber(newrollnumber);
		 cout<<"enter new roll number";
		 cin>>newmarks;
		 setMarks(newmarks);
		 cout<<"Data UPdated!";
	 }
	 else{
		 cout<<"Data mismatched!";
	 }

	}
};

int main() {
	student s;
//	s.acceptInformation();
//	s.displayData();
//	s.calculateGrade();

	int ch;
	do{
		cout << "\n===== MENU =====";
		        cout << "\n1. Accept Information";
		        cout << "\n2. Display Information";
		        cout << "\n3. Calculate Grade";
		        cout << "\n4. update data";
		        cout << "\n5. Exit";
		        cout << "\nEnter your choice: ";
		        cin >> ch;

		        switch(ch){
		        case 1:
		        	s.acceptInformation();
		        	break;
		        case 2:
		        	s.displayData();
		        	break;
		        case 3:
		        	s.calculateGrade();
		        	break;
		        case 4:
		        	s.updatedata();
		        	break;
		        case 5:
		        	cout<<"Ending the Run!";
		        	break;
		        default:
		        	cout << "Invalid choice! Try again.";

		        }
	} while(ch!=5);



	return 0;
}
