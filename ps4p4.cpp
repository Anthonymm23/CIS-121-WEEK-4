#include <iostream>
using namespace std;
int main()
{
	string name;
	double cost, warranty, total;

	cout<<"Enter the name of the appliance: ";
	cin>>name;
	cout<<"Enter the cost of the appliance: ";
	cin>>cost;

	if (cost > 1000.00) {
		warranty = cost * 0.10;
	}
	else {
		warranty = cost * 0.05;
	}

	total = cost + warranty;

	cout<<"Appliance: "<<name<<endl;
	cout<<"Cost: $"<<cost<<endl;
	cout<<"Warranty Cost: $"<<warranty<<endl;
	cout<<"Total Cost: $"<<total<<endl;

	return 0;
}