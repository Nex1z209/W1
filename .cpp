#include <iostream>
using namespace std;
int main() {
	int number;
	int sum = 0;

	cout << "Enter the numbers to be added (0 to the end):\n";
	while (cin >> number && number != 0) {
		sum += number;
	}
	cout << "Сумма: " << sum << endl;
	return 0;
}
