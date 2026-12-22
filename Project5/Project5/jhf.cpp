#include <iostream>
#include <fstream>
#include <string>
#include <windows.h>
#include <cstdio>

using namespace std;

void setConsoleColor(const string& color) {
	if (color == "red") {
		system("color 4F");
	} 
	else if (color == "blue") {
		system("color 1F");
	}
	else if (color == "green") {
		system("color 2F");
	}
	else if (color == "yellow") {
		system("color 6F");
	}
	else if (color == "white") {
		system("color 7F");
	}
	else {
		system("color 0F");
	}
}

void processUserName() {
	string name;
	ifstream fin("username.txt");

	if (fin.is_open() && fin.peek() != ifstream::traits_type::eof()) {
		getline(fin, name);
		fin.close();

		cout << "С возвращением, " << name << "!" << endl;
		cout << "Хотите изменить имя? (y/n)";
		char choice;
		cin >> choice;

		if (choice == 'y' || choice == 'Y') {
			cout << "Ведите новое имя: ";
			cin.ignore();
			getline(cin, name);
			ofstream fout("username.txt");
			fout << name;
			fout.close();
			cout << "Имя обновлено!" << endl;
		}
	}
	else {
		cout << "Файл с именем не найден. Давайте знакомиться!" << endl;
		cout << "Введите ваше имя: ";
		cin.ignore();
		getline(cin, name);

		ofstream fout("username.txt");
		fout << name;
		fout.close();
		cout << "Имя сохранено!" << endl;
	}
}
void processConsoleColor() {
	string color;
	ifstream fin("color.txt");
	if (fin.is_open()) {
		fin >> color;
		fin.close();

		cout << "Текущий сохранённый цвет: " << color << endl;
		cout << "Хотите изменить цвет? (y/n)";

		char choice;
		cin >> choice;

		if (choice == 'y' || choice == 'Y') {
			cout << "Введите новый цвет (red, blue, green, yellow,white): ";
			cin >> color;
			ofstream fout("color.txt");
			fout << color;
			fout.close();

			setConsoleColor(color);
			cout << "Цвет сохранён!" << endl;
		}
		else {
			setConsoleColor(color);
		}
	}else {
		cout << "Цвет ещё не сохранён." << endl;
		cout << "Введите любимый цвет (red, blue, green, yellow, white): ";
		cin >> color;

		ofstream fout("color.txt");
		fout << color;
		fout.close();

		setConsoleColor(color);
		cout << "Цвет сохранён!" << endl;
	}
}

void resetData() {
	int res1 = remove("username.txt");
	int res2 = remove("color.txt");
	if (res1 == 0 || res2 == 0) {
		cout << "\n[!]Данные удалены. Следующий запуск будет очищенным" << endl;
	}
	else {
		cout << "\n[!] Файлы с данными для удаления отсутствуют" << endl;
	}
}

int main() {
	setlocale(LC_ALL, "Russian");
	system("chcp 1251 > nul");
	cout << "\n--- Запуск программы ---" << endl;

	cout << "Хотите очистить данные? Нажмите D для очистки; Нажмите любую другую клавишу для продолжения";
	char action;
	cin >> action;
		if (action == 'D' || action == 'd') {
			resetData();
			cout << "\n--- Работа программы завершена ---" << endl;
			return 0;
		}
	processUserName();
	cout << endl;
	processConsoleColor();

	cout << "\n --- Работа программы завершена ---" << endl;
	return 0;
}