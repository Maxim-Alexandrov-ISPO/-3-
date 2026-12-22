#include <iostream>
#include <vector>
#include <limits>

using namespace std;
class ArraySum {
private:
	vector<int> arr;
public:
	void setArray(const vector<int>& newArr) {
		arr = newArr;
		cout << "Массив успешно усатновлен (размер " << arr.size() << ")" << endl;
	}
	int calculateSum() {
		int sum = 0;
		for (int num : arr) {
			sum += num;
		}
		return sum;
	}
	int FindMax() {
		if (arr.empty()) return 0;
		int maxVal = arr[0];
		for (int num : arr) {
			if (num > maxVal) maxVal = num;
		}
		return maxVal;
	}
	int FindMin() {
		if (arr.empty()) return 0;
		int minVal = arr[0];
		for (int num : arr) {
			if (num < minVal) minVal = num;
		}
		return minVal;
	}
};
int main() {
	setlocale(LC_ALL, "Russian");
	system("chcp 1251 > nul");

	cout << "--- Программа: Сумматор массива ---" << endl;
	ArraySum myArray;
	vector<int> data = { 15, 3, 8, 22, 7, 1, 10 };
	myArray.setArray(data);

	cout << "\n Вывод результатов" << endl;
	cout << "Сумма Элементов: " << myArray.calculateSum() << endl;
	cout << "Максимальный элемент: " << myArray.FindMax() << endl;
	cout << "Минимальный элемент: " << myArray.FindMin() << endl;

	cout << "\nНажмите Enter для выхода..." << endl;
	cin.get();
	return 0;
}