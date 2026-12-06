// Library
#include <string>
#include <iostream>
#include <cmath>
#include <iomanip>
#include <vector>
#include <limits>

using namespace std;

const int NUM_EMPLOYEES = 5;
const int COL = 8;

// Function prototypes
void enterEmployees(vector<string> &employeeNames, vector<int> &employeeIDs, double payroll[][COL]);
void calculatePayroll(double payroll[][COL]);
void displayPayroll(vector<string> &employeeNames, vector<int> &employeeIDs, double payroll[][COL]);
void payrollSummary(double payroll[][COL]);

int main()
{
 
cout << "========================================" << endl;
cout << "        EMPLOYEE PAYROLL SYSTEM" << endl;
cout << "========================================" << endl;
cout << "Onboarding 5 Employees..." << endl;

// Vectors to store employee information
vector<string> employeeNames(NUM_EMPLOYEES);
vector<int> employeeIDs(NUM_EMPLOYEES);

// 2D array to store payroll information
// [0] hourly rate, [1] hours worked, [2] regular hours, [3] overtime hours
// [4] overtime rate, [5] regular pay, [6] overtime pay, [7] gross pay
double payroll[NUM_EMPLOYEES][COL] = {};

enterEmployees(employeeNames, employeeIDs, payroll);
calculatePayroll(payroll);
displayPayroll(employeeNames, employeeIDs, payroll);
payrollSummary(payroll);

    return 0;
}

// Enter employee information
void enterEmployees(vector<string> &employeeNames, vector<int> &employeeIDs, double payroll[][COL])
{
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
cin >> payroll[i][0];

while (cin.fail() || payroll[i][0] <= 0)
{
    cin.clear();
    cin.ignore(10000, '\n');
    cout << "Invalid hourly pay rate. Enter again: ";
    cin >> payroll[i][0];
}
   cout << "Enter hours worked: ";
cin >> payroll[i][1];

while (cin.fail() || payroll[i][1] < 0 || payroll[i][1] > 168)
{
    cin.clear();
    cin.ignore(10000, '\n');
    cout << "Invalid hours worked. Enter again: ";
    cin >> payroll[i][1];
  }
}
}

// Calculate regular pay, overtime pay, and gross pay
void calculatePayroll(double payroll[][COL])
{
 for (int i = 0; i < NUM_EMPLOYEES; i++)
{
    if (payroll[i][1] <= 40)
    {
        payroll[i][2] = payroll[i][1];
    }
   else
    {
        payroll[i][2] = 40;
    }

if (payroll[i][1] > 40)
{
    payroll[i][3] = payroll[i][1] - 40;
}

    else
    {
        payroll[i][3] = 0;
    }
  
payroll[i][5] = payroll[i][2] * payroll[i][0];
payroll[i][4] = payroll[i][0] * 1.5;
payroll[i][6] = payroll[i][3] * payroll[i][4];
payroll[i][7] = payroll[i][5] + payroll[i][6];
}
}

// Display payroll report for all employees
void displayPayroll(vector<string> &employeeNames, vector<int> &employeeIDs, double payroll[][COL])
{
cout << fixed << setprecision(2);

cout << "========================================" << endl;
cout << "         EMPLOYEE PAYROLL REPORT" << endl;
cout << "========================================" << endl;

for (int i = 0; i < NUM_EMPLOYEES; i++)
{
cout << "Employee " << i + 1 << endl;
cout << "Employee Name: " << employeeNames[i] << endl;
cout << "Employee ID: " << employeeIDs[i] << endl;
cout << "Hourly Pay Rate: $" << payroll[i][0] << endl;
cout << "Hours Worked: " << payroll[i][1] << endl;
cout << "Regular Hours: " << payroll[i][2] << endl;
cout << "Overtime Hours: " << payroll[i][3] << endl;
cout << "Regular Pay: $" << payroll[i][5] << endl;
cout << "Overtime Rate: $" << payroll[i][4] << endl;
cout << "Overtime Pay: $" << payroll[i][6] << endl;
cout << "Gross Pay: $" << payroll[i][7] << endl;
cout << "----------------------------------------" << endl;
}
}

// Calculate total payroll and display summary
void payrollSummary(double payroll[][COL])
{
double totalRegularPay = 0;
double totalOvertimePay = 0;
double totalGrossPay = 0;

// Calculate total payroll
for (int i = 0; i < NUM_EMPLOYEES; i++)
{
    totalRegularPay += payroll[i][5];
    totalOvertimePay += payroll[i][6];
    totalGrossPay += payroll[i][7];
}

// Display payroll summary
cout << "========================================" << endl;
cout << "           PAYROLL SUMMARY" << endl;
cout << "========================================" << endl;

cout << "Number of Employees: " << NUM_EMPLOYEES << endl;
cout << "Total Regular Payroll: $" << totalRegularPay << endl;
cout << "Total Overtime Payroll: $" << totalOvertimePay << endl;
cout << "Total Gross Payroll: $" << totalGrossPay << endl;
}
