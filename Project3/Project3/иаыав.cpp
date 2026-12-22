#include <iostream>
#include <cmath>
#include <stdexcept>
#include <chrono>
using namespace std;
void PerformHeavyCalculation() {
	double sum = 0;
	for (int i = 0; i < 5000000; i++) {
		sum += sqrt(i);
	}
	cout << "Сумма: " << sum << endl;
}

int main() {
	setlocale(LC_ALL, "Russian");
	cout << "=== ЗАдание 2: Управление исключения ===" << endl;
	try {
		int a = 10;
		int b = 0;
		if (b == 0) {
			throw runtime_error("Деление на ноль!");
		}
		int result = a / b;
		cout << "Результат: " << result << endl;
	}

	
	catch (const exception& ex) {
		cout << "Поймано исключение: " << ex.what() << endl;
	}
	cout << "\n===Задание 3: Профилирование ===" << endl;
	cout << "Выполняются интенсивные вычисления..." << endl;
	auto start = chrono::high_resolution_clock::now();
	PerformHeavyCalculation();
	auto end = chrono::high_resolution_clock::now();
	chrono::duration<double> duration = end - start;
	cout << "Время выполнения: " << duration.count() << " секунд" << endl;
	cout << "Вычисления завершены. Нажмите любую клавишу для выхода" << endl;
	cin.get();

	return 0;
}