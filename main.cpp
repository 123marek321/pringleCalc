#include <iostream>
using namespace std;

//gathers money of the user
double userinput() {
	cout << "Please input how much money you have. (e.g. 16.72)\n";
	double input{};
	cin >> input;
	return input;
}

void main() {
	double money = userinput(); // double for precision
	double cans = money / 1.95;
	double roundedCans = floor(money / 1.95);
	double spent = roundedCans * 1.95;
	double change = money - spent;
	cout << "You can buy " << roundedCans << " pringle cans, considering they are 1.95 each\n";
	if (change < 1) {
		cout << "You will have " << change*100 << " pennies left over\n";
	}
	else {
		cout << "You will have " << change << " pounds left over\n";
	}
	cin >> change;

}
