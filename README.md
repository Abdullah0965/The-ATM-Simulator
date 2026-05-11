# The-ATM-Simulator

The Scenario:
You are writing the backend logic for a simple banking terminal. A user walks up to the screen with an initial account balance of 5000 Rupees. They need to be able to check their balance, deposit money, or withdraw money. The machine should keep asking them what they want to do until they explicitly choose to leave.

The Goal:
Build a menu-driven ATM program using a do-while loop and custom functions.

Solution:
#include <iostream>
using namespace std;

double Deposit(double balance, double amount);
double Withdraw(double balance, double amount);

int main()
{
	// 1. We move the variables OUTSIDE the loop so they aren't reset!
	double balance = 5000;
	int x;
	double amount;

	do
	{
		cout << "\n< < <    A T M    > > >" << endl;
		cout << "1: Balance" << endl;
		cout << "2: Deposit Money" << endl;
		cout << "3: Withdraw Money" << endl;
		cout << "4: Exit" << endl;
		cout << "Enter choice: ";
		cin >> x;

		if (x == 1)
		{
			cout << "Current balance is: " << balance << endl;
		}
		else if (x == 2)
		{
			cout << "Enter amount for deposit: ";
			cin >> amount;
			balance = Deposit(balance, amount);
			cout << "Updated Balance in ATM: " << balance << endl;
		}
		else if (x == 3)
		{
			cout << "Enter amount for withdraw: ";
			cin >> amount;
			if (amount > balance)
			{
				cout << "Low Balance!" << endl;
			}
			else
			{
				balance = Withdraw(balance, amount);
				cout << "Updated Balance in ATM: " << balance << endl;
			}
		}
		else if (x == 4)
		{
			cout << "Goodbye!" << endl;
			break; // This breaks the infinite loop perfectly.
		}

	} while (true); // 2. Runs forever until the 'break' is triggered.
	
	return 0;
}

double Deposit(double balance, double amount)
{
	return (balance + amount);
}

double Withdraw(double balance, double amount)
{
	return (balance - amount);
}
