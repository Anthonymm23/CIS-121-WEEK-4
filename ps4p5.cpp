#include <iostream>
using namespace std;
int main()
{
	string name;
	int dependents;
	double income, gross, taxRate, tax;

	cout<<"Enter Last Name: ";
	cin>>name;
	cout<<"Enter Number of Dependents: ";
	cin>>dependents;
	cout<<"Enter Gross Income: $";
	cin>>income;

	gross = income - (dependents * 12000);

	if (gross > 50000) {
		taxRate = .20;
	}
	else {
		taxRate = .10;
	}

	tax = gross * taxRate;

	if (tax < 0) {
		tax = 100.00;
	}

	cout<<"Last Name: "<<name<<endl;
	cout<<"Gross Income: $"<<income<<endl;
	cout<<"Dependents: "<<dependents<<endl;
	cout<<"Adjsuted Gross Income: "<<gross<<endl;
	cout<<"Income Tax: "<<tax<<endl;

	return 0;
}