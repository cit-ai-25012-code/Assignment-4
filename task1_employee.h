#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string>
using namespace std;

class Employee
{
private:
    int EmployeeId;
    string name;
    string designation;
    int hourlyPayRate;
    int numberOfHoursWorked;

    const int WEEKLY_WORKING_HOURS;

public:
    // Default Constructor
    Employee();

    // Parameterized Constructor
    Employee(int id, string n, string des,
             int rate, int hours);

    // Destructor
    ~Employee();

    // Mutator Functions
    void setEmployeeId(int id);
    void setName(string n);
    void setDesignation(string des);
    void setHourlyPayRate(int rate);
    void setNumberOfHoursWorked(int hours);

    // Accessor Functions
    int getEmployeeId() const;
    string getName() const;
    string getDesignation() const;
    int getHourlyPayRate() const;
    int getNumberOfHoursWorked() const;

    // Salary Functions
    int calculateMonthlySalary() const;
    int calculateWeeklySalary() const;
    int calculateOverTime() const;
};

#endif
