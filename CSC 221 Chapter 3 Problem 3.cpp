/*
File Names: CSC 221 Chapter 3 Problem 2
Programmer: Alexander Balser
Date 2/27/2026

Requirements: 
Monthly Payments
This program calculates the monthly payment on a loan using:

Payment = [Rate *(1+ Rate)^N / ((1 + Rate)^N-1)] * L
Where:
Rate = Monthly interest rate (annual rate / 12)
N = Number of payments
L = Loan amount

The program also displays:
- Amount paid back
- Interest paid

Input validation:
- Loan amount bust be >0
- Annual interest rate must be >= 0
- Number of payments must be > 0
*/

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
//Introductory Remarks
cout << "Monthly Payments Calculator \n";
cout << "This program calculates your monthly loan payment,\n";
cout << "total amount repaid, and total interest paid.\n\n";

double loanAmount;
double annualRatePercent;
int numPayments;

// Input
cout << "Enter the loan amount (L): ";
cin >> loanAmount;

cout << "Enter the annual interest rate (as a percent): ";
cin >> annualRatePercent;

cout << "Enter the number of monthly payments (N): ";
cin >> numPayments;

// Validation
if (loanAmount <= 0)
{
	cout <<"Invalid input: Loan amount must be greater than 0.\n";
	return 0;
}
if (annualRatePercent < 0)
{
	cout << "Invalid input: Interst rate cannot be negative.\n";
	return 0;
}
if (numPayments <= 0)
{
	cout << "Invalid inputL Number of payments must be greater than 0.\n";
	return 0;
}
// Convert annual % rate to monthly decimal rate

double monthlyRate = (annualRatePercent / 100.0) / 12.0;

double monthlyPayment;

if (monthlyRate == 0)
{
monthlyPayment = loanAmount / numPayments;
}
else
{
	double factor = pow (1.0 + monthlyRate, numPayments);

	monthlyPayment = (monthlyRate * factor / (factor - 1.0)) * loanAmount;
}

//Totals
double amountPaidBack = monthlyPayment *numPayments;
double interestPaid = amountPaidBack - loanAmount;

//Output format
cout << fixed << setprecision (2);

cout <<"\nLoan Amount:$ " << loanAmount << endl;
cout << "Monthly Interest Rate: " << (monthlyRate * 100) << "%\n";
cout << "Number of Payments: " << numPayments << endl;
cout << "Monthly Payment:$ " << monthlyPayment << endl;
cout << "Amount Paid Back:$ " << amountPaidBack << endl;
cout << "Interst Paid:$ " << interestPaid << endl;

return 0;



}


