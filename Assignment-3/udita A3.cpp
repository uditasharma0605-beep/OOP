#include <iostream>
#include <string>
using namespace std;

class Employee
{
private:
    int id;
    string name;
    string department;
    double salary;

public:

    // Manual setup function for data
    void setDetails(int empId, string empName, string empDept, double empSal)
    {
        id = empId;
        name = empName;
        department = empDept;
        salary = empSal;
    }

    // Function to display employee info (authorized access)
    void displayInfo(bool authorized) const
    {
        if(authorized)
        {
            cout << "ID: " << id << "\n"
                 << "Name: " << name << "\n"
                 << "Department: " << department << "\n"
                 << "Salary: $" << salary << "\n";
        }
        else
        {
            cout << "You are not authorized to view this record.\n";
        }
    }
};

int main()
{
    // Using a standard fixed-size array instead of a vector
    const int MAX_EMPLOYEES = 2;

    Employee employees[MAX_EMPLOYEES];

    // Set employee details
    employees[0].setDetails(101, "Rahul", "IT", 50000);
    employees[1].setDetails(102, "Priya", "HR", 45000);

    cout << "Employee 1 Details:\n";
    employees[0].displayInfo(true);

    cout << "\nEmployee 2 Details:\n";
    employees[1].displayInfo(true);

    cout << "\nUnauthorized Access:\n";
    employees[0].displayInfo(false);

    return 0;
}
