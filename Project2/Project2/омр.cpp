#include <iostream>
using namespace std;
int factorial(int n) {
	if (n <= 1) {
		return 1;
	}
	return n * factorial (n - 1);
}
int main() {
	cout << "" << endl;
	for (int i = 1; i <= 10; i++) {
		cout << i << " ";
	}
	cout << endl;
	int num = 5;
	int result = factorial(num);
	cout << "" << num << "" << result << endl;
	return 0;
}