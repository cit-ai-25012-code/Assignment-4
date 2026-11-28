#include "Employee.h"
#include <iostream>
using namespace std;

// Default Constructor
Employee::Employee()
    : WEEKLY_WORKING_HOURS(40)
{
    EmployeeId = 0;
    name = "";
    designation = "";
    hourlyPayRate = 0;
    numberOfHoursWorked = 0;
}

// Parameterized Constructor
Employee::Employee(int id, string n, string des,
                   int rate, int hours)
    : WEEKLY_WORKING_HOURS(40)
{
    EmployeeId = id;
    name = n;
    designation = des;
    hourlyPayRate = rate;
    numberOfHoursWorked = hours;
}

// Destructor
Employee::~Employee()
{
    cout << "Employee object destroyed." << endl;
}

// Mutators
void Employee::setEmployeeId(int id)
{
    EmployeeId = id;
}

void Employee::setName(string n)
{
    name = n;
}

void Employee::setDesignation(string des)
{
    designation = des;
}

void Employee::setHourlyPayRate(int rate)
{
    hourlyPayRate = rate;
}

void Employee::setNumberOfHoursWorked(int hours)
{
    numberOfHoursWorked = hours;
}

// Accessors
int Employee::getEmployeeId() const
{
    return EmployeeId;
}

string Employee::getName() const
{
    return name;
}

string Employee::getDesignation() const
{
    return designation;
}

int Employee::getHourlyPayRate() const
{
    return hourlyPayRate;
}

int Employee::getNumberOfHoursWorked() const
{
    return numberOfHoursWorked;
}

// Calculate Overtime
int Employee::calculateOverTime() const
{
    if (numberOfHoursWorked > WEEKLY_WORKING_HOURS)
    {
        int overtimeHours =
            numberOfHoursWorked - WEEKLY_WORKING_HOURS;

        return overtimeHours * hourlyPayRate * 1.5;
    }

    return 0;
}

// Calculate Weekly Salary
int Employee::calculateWeeklySalary() const
{
    int regularHours = numberOfHoursWorked;

    if (regularHours > WEEKLY_WORKING_HOURS)
        regularHours = WEEKLY_WORKING_HOURS;

    int regularSalary = regularHours * hourlyPayRate;

    return regularSalary + calculateOverTime();
}

// Calculate Monthly Salary
int Employee::calculateMonthlySalary() const
{
    return calculateWeeklySalary() * 4;
}
