#include "Student.h"

// Default Constructor
Student::Student() {
	stdname = "Unknown";
	stdage = 0;
	stdrollNo = 0;
	stdgpa = 0.0;
	cout << "Default Constructor called" << endl;
}

// Parameterized Constructor
Student::Student(string sn, int sa, int sr, float sg) {
	stdname = sn;
	stdage = sa;
	stdrollNo = sr;
	stdgpa = sg;
	cout << "Parameterized Constructor called" << endl;
}

// Destructor
Student::~Student() {
	cout << "Destructor called for " << stdname << endl;
}

// Setters
void Student::setName(string sn)
{
	stdname = sn;
}
void Student::setAge(int sa)
{
	stdage = sa;
}
void Student::setRollNo(int sr)
{
	stdrollNo = sr;
}
void Student::setGpa(float sg)
- {
	stdgpa = sg;
}

// Getters
string Student::getName() const
{
	return stdname;
}
int Student::getAge() const
{
	return stdage;
}
int Student::getRollNo() const
{
	return stdrollNo;
}
float Student::getGpa() const
{
	return stdgpa;
}

// Display Information
void Student::displayInfo() const {
	cout << "\n--- Student Information ---" << endl;
	cout << "Name: " << stdname << endl;
	cout << "Age: " << stdage << endl;
	cout << "Roll No: " << stdrollNo << endl;
	cout << "GPA: " << stdgpa << endl;
	calculateGrade();
	cout << "---------------------------" << endl;
}

// Calculate Grade based on GPA
void Student::calculateGrade() const {
	if (stdgpa >= 3.5)
		cout << "Grade: A" << endl;
	else if (stdgpa >= 2.5)
		cout << "Grade: B" << endl;
	else if (stdgpa >= 1.5)
		cout << "Grade: C" << endl;
	else
		cout << "Grade: F" << endl;
}
