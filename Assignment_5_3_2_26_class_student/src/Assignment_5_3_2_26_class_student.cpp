//============================================================================
// Name        : Assignment_5_3_2_26_class_student.cpp
// Author      : 
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

/*
 *
 * Q5.1 Create a class Student with:
	 rollNo
	 name
	 marks
   Write the following:
	1. Default constructor
	2. Parameterized constructor
	3. Constructor that uses this-> pointer
	4. A function to print student details
   Create:
	 One object using default constructor
	 Two objects using parameterized constructor
   Q5.2 — Answer:
	 When does compiler generate a default constructor?
	 When does it NOT generate one?
	 Can constructors be overloaded?
 */
#include <iostream>
using namespace std;
#include <string>

class Student{
private:
	int rollNo;
	string name;
    float marks;

public:
    Student(){
     rollNo=0;
     name="";
     marks=0.0;
    }

     Student(int rollNo, string name, float marks){
    	this->rollNo=rollNo;
    	this->name=name;
    	this->marks=0.0;
    }

    int getRollNo() const{
    	return rollNo;
    }
    string getName() const{
    	return name;
    }
    float getMarks() const{
    	return marks;
    }

    void setRollNO(int rollNo){
    	this->rollNo=rollNo;
    }
    void setName(string name){
    	this->name=name;
    }
    void setMarks(float marks){
    	this->marks=marks;
    }

    void displaydata(){
    	cout<<"--Student Details--"<<endl;
    	cout<<"Roll NO :"<<rollNo<<endl;
    	cout<<"Name :"<<name<<endl;
    	cout<<"Marks :"<<marks<<endl;
    	cout<<endl;
    }
};
int main() {
	Student s;
	Student s1(12,"bob",12.2);
	Student s2(13,"alice",23.3);
	s1.displaydata();
	s2.displaydata();
	s.displaydata();



	return 0;
}
