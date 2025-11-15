#include <iostream>

int fibonacci(int f) {
	if (f == 0) return 0;
	if (f == 1) return 1;

	return fibonacci(f - 1) + fibonacci(f - 2);
}

int main() {
	setlocale(LC_ALL, "Rus");

	int numberFib;
	std::cout << "Введите номер числа Фибоначчи\n";
	std::cin >> numberFib;

	std::cout << numberFib << " = " << fibonacci(numberFib) << std::endl;

	return 0;
}

/*
Скорость - При вызове Фибоначчи мы выполняем функцию каждый раз 2 раза, 
а количество выполнений это numberFib, т.е. O(2^n).
Память - Мы вызываем и программа загружает по многу раз в память одно и тоже, 
она забивается очень быстро. O(n).
*/
