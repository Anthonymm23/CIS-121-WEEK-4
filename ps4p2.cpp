#include <iostream>
using namespace std;
int main()
{
	char item;
	int quantity;
	double unitPrice, extendedPrice;

	cout<<"Enter Item (A or B):";
	cin>>item;

	cout<<"Enter Quantity: ";
	cin>>quantity;

	if (item == 'A' && item == 'a') {
		unitPrice=10.00;
	}
	else if (item == 'B' && item == 'b') {
		unitPrice=20.00;
	}

	extendedPrice=quantity*unitPrice;

	cout<<"Item: "<<item<<endl;
	cout<<"Quantity: "<<quantity<<endl;
	cout<<"Unit Price: "<<unitPrice<<endl;
	cout<<"Extended Price: "<<extendedPrice<<endl;
	
	return 0;
}