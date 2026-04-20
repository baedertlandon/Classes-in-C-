#include <iostream>
#include <string>
using namespace std;

class Employee
{
private: 
    string employee_name;
    float employee_salary;
public:
    void set_employee(string employee_name, float employee_salary);
    void display_employee();
};

void Employee::set_employee(string employee_name, float employee_salary)
{
    this->employee_name = employee_name;
    this->employee_salary = employee_salary;
}

void Employee::display_employee()
{
    cout << "Employee Name: " << employee_name << endl;
    cout << "Employee Salary: " << employee_salary << endl;
}

int main()
{
    Employee employee;

    string input_name;
    float input_salary;

    cout << "Enter employee name: ";
    getline(cin, input_name);

    cout << "Enter employee salary: ";
    cin >> input_salary;

    employee.set_employee(input_name, input_salary);
    employee.display_employee();
}