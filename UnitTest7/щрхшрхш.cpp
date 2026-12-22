#pragma once
#include <iostream>
#include <stdexcept>
#include <cmath>
#include <cstdlib>

struct Fraction {
	int numerator;
	int denominator;
};

struct FractionOperations {
	static int gcd(int a, int b) {
		a = a < 0 ? -a : a;
		b = b < 0 ? -b : b;
		while (b != 0) {
			int temp = b;
			b = a % b;
			a = temp;
		}
		return a;
	}
	static void simplifyFraction(Fraction& f) {
		if (f.denominator < 0) {
			f.numerator = -f.numerator;
			f.denominator = -f.denominator;
		}
		int divisor = gcd(f.numerator, f.denominator);
		if (divisor > 0) {
			f.numerator /= divisor;
			f.denominator /= divisor;
		}
	}
	static void addFractions(const Fraction& f1, const Fraction& f2, Fraction& result) {
		if (f1.denominator == 0 || f2.denominator == 0) {
			throw std::invalid_argument("Знаменатель не может быть равен нулю");
		}
		result.numerator = f1.numerator * f2.denominator + f2.numerator * f1.denominator;
		result.denominator = f1.denominator * f2.denominator;
		simplifyFraction(result);
	}
	static void multiplyFractions(const Fraction& f1, const Fraction& f2, Fraction& result) {
		if (f1.denominator == 0 || f2.denominator == 0) {
			throw std::invalid_argument("Знаменатель не может быть равен нулю");
		}
		result.numerator = f1.numerator * f2.numerator;
		result.denominator = f1.denominator * f2.denominator;
		simplifyFraction(result);
	}

	static double toDecimal(const Fraction& f) {
		if (f.denominator == 0) {
			throw std::invalid_argument("Знаменатель не может быть равен нулю");
		}
		return static_cast<double>(f.numerator) / f.denominator;
	}
};
	/*
	int main() {
		setlocale(LC_ALL, "Russian");
		std::cout << "Программа запущена" << std::endl;
		Fraction f1 = { 5, 0 };
		Fraction f2 = { 1, 2 };
		Fraction result;
		try {
			FractionOperations::addFractions(f1, f2, result);
			std::cout << "Result: " << result.numerator << "/" << result.denominator << std::endl;
		}
		catch (const std::invalid_argument& e) {
			std::cout << "Поймано исключение: " << e.what() << std::endl;
		}
		std::cin.get();
		return 0;
	}
	*/