#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string stdname;
    int stdage;
    int stdrollNo;
    float stdgpa;

public:
    // Constructors and Destructor
    Student();
    Student(string sn, int sa, int sr, float sg = 0.0);
    ~Student();

    // Setters
    void setName(string sn);
    void setAge(int sa);
    void setRollNo(int sr);
    void setGpa(float sg);

    // Getters
    string getName() const;
    int getAge() const;
    int getRollNo() const;
    float getGpa() const;

    // Display methods
    void displayInfo() const;
    void calculateGrade() const;
};
