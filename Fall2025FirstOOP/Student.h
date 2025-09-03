#pragma once
using namespace std;
#include <iostream>
#include <string>
class Student
{
// data
private:
	string studentID;
	string firstName;
	string lastName;


// functions
public: 
	// Set and get functions
	// student ID
	string getStudentID()
	{
		return studentID;
	}

	void setStudentID(string sid)
	{	//TODO: add validation later
		studentID = sid;
	}

	//first Name
	string getFirstName()
	{
		return firstName;
	}

	void setFirstName(string fn) {
		//TODO: add validation later
		firstName = fn;
	}

	//last Name
	string getLastName() {
		return lastName;
	}

	void setLastName(string ln) {
		//TODO: add validation later
		lastName = ln;
	}

	void printStudentInfo()
	{
		cout << getFirstName() << endl;
		cout << getLastName() << endl;
		cout << getStudentID() << endl;
	}
	




};

