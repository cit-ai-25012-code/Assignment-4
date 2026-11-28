#include <iostream>
#include "Employee.h"
using namespace std;

int main()
{
    Employee e1(101, "Ali", "Programmer", 100, 52);

    cout << "Employee Information\n";

    cout << "ID: " << e1.getEmployeeId() << endl;
    cout << "Name: " << e1.getName() << endl;
    cout << "Designation: " << e1.getDesignation() << endl;

    cout << "Hourly Pay Rate: "
         << e1.getHourlyPayRate() << endl;

    cout << "Hours Worked: "
         << e1.getNumberOfHoursWorked() << endl;

    cout << "\nOvertime Salary: "
         << e1.calculateOverTime() << endl;

    cout << "Weekly Salary: "
         << e1.calculateWeeklySalary() << endl;

    cout << "Monthly Salary: "
         << e1.calculateMonthlySalary() << endl;

    return 0;
}
