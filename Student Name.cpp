#include <iostream>
using namespace std;

class Student
{
private:
    string student_name;
public:
    Student();
    void display_name();
};

Student::Student()
{
    student_name = "Unknown";
}

void Student::display_name()
{
    cout << "Student name: " << student_name;
}

int main()
{
    Student student;

    student.display_name();

    return 0;
}
