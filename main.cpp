/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include "Student.h"

int main() {
    // Object 1 - Default constructor
    Student s1;
    s1.displayInfo();

    // Object 2 - Fully parameterized constructor
    Student s2("Ali", 20, 101, 3.8);
    s2.displayInfo();

    // Object 3 - Using parameterized constructor with default GPA
    Student s3("Sara", 19, 102);
    s3.setGpa(2.7);
    s3.displayInfo();

    // Object 4 - Using setters
    Student s4;
    s4.setName("Hassan");
    s4.setAge(22);
    s4.setRollNo(103);
    s4.setGpa(1.8);
    s4.displayInfo();

    return 0;
}
