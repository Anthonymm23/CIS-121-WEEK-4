#include <iostream>
using namespace std;
int main()
{
	int books;
	double bookcost, total, shipping;

	cout<<"Enter number of books: ";
	cin>>books;
	cout<<"Enter cost per book: ";
	cin>>bookcost;

	total=books*bookcost;

	if (total >= 50.00) {
		shipping=0;
	}
	else {
		shipping=25.00;
	}

	cout<<"Order Total: $"<<total<<endl;
	cout<<"Shipping Charge: $"<<shipping<<endl;

	return 0;
}