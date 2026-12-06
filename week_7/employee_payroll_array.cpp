// Library
#include <string>
#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main()
{
 const int NUM_EMPLOYEES = 5;
 
cout << "========================================" << endl;
cout << "        EMPLOYEE PAYROLL SYSTEM" << endl;
cout << "========================================" << endl;
cout << "Onboarding 5 Employees..." << endl;

// Arrays to store employee information
string employeeNames[NUM_EMPLOYEES];
int employeeIDs[NUM_EMPLOYEES];
double hourlyRates[NUM_EMPLOYEES];
double hoursWorked[NUM_EMPLOYEES];
double regularHours[NUM_EMPLOYEES];
double overtimeHours[NUM_EMPLOYEES];
double overtimeRates[NUM_EMPLOYEES];
double regularPay[NUM_EMPLOYEES];
double overtimePay[NUM_EMPLOYEES];
double grossPay[NUM_EMPLOYEES];

// Enter employee information
for (int i = 0; i < NUM_EMPLOYEES; i++)
{
    cout << "Employee " << i + 1 << endl;

cout << "Enter employee name: ";
getline(cin >> ws, employeeNames[i]);

cout << "Enter employee ID: ";
cin >> employeeIDs[i];

    while (cin.fail() || employeeIDs[i] <= 0)
{
    cin.clear();
    cin.ignore(10000, '\n');
    cout << "Invalid employee ID. Enter again: ";
    cin >> employeeIDs[i];
    }

cout << "Enter hourly pay rate: ";
cin >> hourlyRates[i];

while (cin.fail() || hourlyRates[i] <= 0)
{
    cin.clear();
    cin.ignore(10000, '\n');
    cout << "Invalid hourly pay rate. Enter again: ";
    cin >> hourlyRates[i];
}
   cout << "Enter hours worked: ";
cin >> hoursWorked[i];

while (cin.fail() || hoursWorked[i] < 0 || hoursWorked[i] > 168)
{
    cin.clear();
    cin.ignore(10000, '\n');
    cout << "Invalid hours worked. Enter again: ";
    cin >> hoursWorked[i];
  }
}
 
 // Calculate regular pay, overtime pay, and gross pay
 for (int i = 0; i < NUM_EMPLOYEES; i++)
{
    if (hoursWorked[i] <= 40)
    {
        regularHours[i] = hoursWorked[i];
    }
   else
    {
        regularHours[i] = 40;
    }

if (hoursWorked[i] > 40)
{
    overtimeHours[i] = hoursWorked[i] - 40;
}

    else
    {
        overtimeHours[i] = 0;
    }
  
regularPay[i] = regularHours[i] * hourlyRates[i];
overtimeRates[i] = hourlyRates[i] * 1.5;
overtimePay[i] = overtimeHours[i] * overtimeRates[i];
grossPay[i] = regularPay[i] + overtimePay[i];
}

cout << fixed << setprecision(2);

cout << "========================================" << endl;
cout << "         EMPLOYEE PAYROLL REPORT" << endl;
cout << "========================================" << endl;

// Display payroll report for all employees
for (int i = 0; i < NUM_EMPLOYEES; i++)
{
cout << "Employee " << i + 1 << endl;
cout << "Employee Name: " << employeeNames[i] << endl;
cout << "Employee ID: " << employeeIDs[i] << endl;
cout << "Hourly Pay Rate: $" << hourlyRates[i] << endl;
cout << "Hours Worked: " << hoursWorked[i] << endl;
cout << "Regular Hours: " << regularHours[i] << endl;
cout << "Overtime Hours: " << overtimeHours[i] << endl;
cout << "Regular Pay: $" << regularPay[i] << endl;
cout << "Overtime Rate: $" << overtimeRates[i] << endl;
cout << "Overtime Pay: $" << overtimePay[i] << endl;
cout << "Gross Pay: $" << grossPay[i] << endl;
cout << "----------------------------------------" << endl;
}

double totalRegularPay = 0;
double totalOvertimePay = 0;
double totalGrossPay = 0;

// Calculate total payroll
for (int i = 0; i < NUM_EMPLOYEES; i++)
{
    totalRegularPay += regularPay[i];
    totalOvertimePay += overtimePay[i];
    totalGrossPay += grossPay[i];
}

// Display payroll summary
cout << "========================================" << endl;
cout << "           PAYROLL SUMMARY" << endl;
cout << "========================================" << endl;

cout << "Number of Employees: " << NUM_EMPLOYEES << endl;
cout << "Total Regular Payroll: $" << totalRegularPay << endl;
cout << "Total Overtime Payroll: $" << totalOvertimePay << endl;
cout << "Total Gross Payroll: $" << totalGrossPay << endl;
    return 0;
}
