#include <iostream>
#include <Windows.h>

bool LoopYear(int year) {
	if (year % 4 == 0) {
		return true;
	}
	else {
		return false;
	}
}
int Date(int dd1, int md1, int yd1, int dd2, int md2, int yd2, bool y1l, bool y2l) {
	int date1 = 0, date2 = 0, diff = 0;
	if (y1l == true && y2l == true) {
		date1 = yd1 * (4 * 30 + 7 * 31 + 1 * 29);
		date2 = yd2 * (4 * 30 + 7 * 31 + 1 * 29);
		diff = date1 - date2;
		if (diff < 0) {
			diff = diff * -1;
		}
	}
	else if (y1l == false && y2l == true) {
		date1 = yd1 * (4 * 30 + 7 * 31 + 1 * 28);
		date2 = yd2 * (4 * 30 + 7 * 31 + 1 * 29);
		diff = date1 - date2;
		if (diff < 0) {
			diff = diff * -1;
		}
	}
	else if (y1l == true && y2l == false) {
		date1 = yd1 * (4 * 30 + 7 * 31 + 1 * 29);
		date2 = yd2 * (4 * 30 + 7 * 31 + 1 * 28);
		diff = date1 - date2;
		if (diff < 0) {
			diff = diff * -1;
		}
	}
	else {
		date1 = yd1 * (4 * 30 + 7 * 31 + 1 * 28);
		date2 = yd2 * (4 * 30 + 7 * 31 + 1 * 28);
		diff = date1 - date2;
		if (diff < 0) {
			diff = diff * -1;
		}
	}
	return diff;
}

double ArithmeticMean(int arr[], int size) {
	int sum = 0;
	double mean = 0;
	for (int i = 0; i < size; i++) {
		sum = sum + arr[i];
	}
	mean = sum / size;
	return mean;
}

void Nums(int arr[], int size) {
	int arrNums[3]{};
	for (int i = 0; i < size; i++) {
		if (arr[i] < 0) {
			arrNums[0]++;
		}
		else if (arr[i] == 0) {
			arrNums[1]++;
		}
		else {
			arrNums[2]++;
		}
	}
	std::cout << "\nОтрицателных элементов: " << arrNums[0] << "\nНулевых элементов: " << arrNums[1] << "\nПоложительных элементов: " << arrNums[2];
}

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	srand(time(NULL));


	//Задача 1
	int dd1 = 0, md1 = 0, yd1 = 0, dd2 = 0, md2 = 0, yd2 = 0;
	bool y1l = false, y2l = false;

	std::cout << "Введите день первой даты -> ";
	std::cin >> dd1;
	std::cout << "Введите месяц первой даты -> ";
	std::cin >> md1;
	std::cout << "Введите год первой даты -> ";
	std::cin >> yd1;
	std::cout << "Введите день второй даты -> ";
	std::cin >> dd2;
	std::cout << "Введите месяц второй даты -> ";
	std::cin >> md2;
	std::cout << "Введите год второй даты -> ";
	std::cin >> yd2;
	y1l = LoopYear(yd1);
	y2l = LoopYear(yd2);
	std::cout << "Разность составляет " << Date(dd1, md1, yd1, dd2, md2, yd2, y1l, y2l) << " дней\n\n\n";

	//Задача 2
	const int size = 10;
	int arr[size]{};
	for (int i = 0; i < size; i++) {
		arr[i] = rand() % 9 + 1;
		std::cout << arr[i] << " ";
	}
	std::cout << "\nСреднее арифметическое: " << ArithmeticMean(arr, size) << "\n\n\n";

	//Задача 3
	const int size1 = 10;
	int arr1[size1]{};
	for (int i = 0; i < size1; i++) {
		arr1[i] = rand() % 20 - 9;
		std::cout << arr1[i] << " ";
	}
	Nums(arr1, size1);

	return 0;
}