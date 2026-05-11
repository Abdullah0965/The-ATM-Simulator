#include <iostream>
using namespace std;

double Deposit(double balance, double amount);
double Withdraw(double balance, double amount);

int main()
{
	
	int x;
	double balance = 5000;
	double amount;
	do
	{
		
		cout << "< < <    A T M    > > >" << endl;
		cout << endl;
		cout << "1: Balance" << endl;
		cout << "2: Deposit Money" << endl;
		cout << "3: Withdraw Money" << endl;
		cout << "4: Exit" << endl;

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
			break;
		}
		i++;

	} while (true);
	
}
double Deposit(double balance, double amount)
{
	return (balance + amount);
}
double Withdraw(double balance, double amount)
{
	return (balance - amount);
}
