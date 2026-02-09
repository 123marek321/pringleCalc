#include <iostream>
using namespace std;

//gathers money of the user
double userinput() {
	cout << "Please input how much money you have. (e.g. 16.72)\n";
	double input{};
	cin >> input;
	input = (input / 1.95);
	return input;
}

void main() {
	double val = userinput(); // left as double for precision
	cout << "You can buy " << val << " pringle cans, considering they are 1.95 each";
	cin >> val;





}
