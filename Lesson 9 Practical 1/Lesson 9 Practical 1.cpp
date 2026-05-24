#include <iostream>
#include <Windows.h>


using namespace std;


void sortArray(int arr[], int size, bool d = false);

void sortHalfArray(int arr[], int size);

void sortBetweenNegative(int arr[], int size);


int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	srand(time(NULL));

	// Задание 1
	/*
	Дан массив чисел размером 10 элементов.

	Написать функцию, которая сортирует массив:

	по возрастанию;
	или по убыванию;

	в зависимости от третьего параметра функции.

	Если третий параметр равен true, сортировка идёт по убыванию.
	Если false — по возрастанию.

	Первые 2 параметра функции:

	массив;
	его размер.

	Третий параметр по умолчанию равен false.
	*/

	const int size = 10;

	int arr[size] = { 10, 3, 7, 12, 5, 8, 11, 1, 4, 2 };

	cout << "Задание 1\n";

	cout << "Массив до сортировки: ";
	for (int i = 0; i < size; i++) {
		cout << arr[i] << ' ';
	}

	cout << '\n';

	sortArray(arr, size);

	cout << "Массив после сортировки по возрастанию: ";
	for (int i = 0; i < size; i++) {
		cout << arr[i] << ' ';
	}

	cout << '\n';

	sortArray(arr, size, true);

	cout << "Массив после сортировки по убыванию: ";
	for (int i = 0; i < size; i++) {
		cout << arr[i] << ' ';
	}

	cout << '\n';


	// Задание 2
	/*
	Написать функцию, которая сортирует:

	первую половину массива — по убыванию;
	вторую половину массива — по возрастанию.

	Использовать сортировку простыми вставками.
	*/

	int arr2[size] = { 10, 3, 7, 12, 5, 8, 11, 1, 4, 2 };

	cout << "\nЗадание 2\n";

	cout << "Массив до сортировки: ";
	for (int i = 0; i < size; i++) {
		cout << arr2[i] << ' ';
	}

	cout << '\n';

	sortHalfArray(arr2, size);

	cout << "Массив после сортировки: ";
	for (int i = 0; i < size; i++) {
		cout << arr2[i] << ' ';
	}

	cout << '\n';


	// Задание 3
	/*
	В функцию передаётся массив случайных чисел в диапазоне от -20 до +20.

	Необходимо найти позиции крайних отрицательных элементов:

	самого левого отрицательного элемента;
	самого правого отрицательного элемента.

	После этого нужно отсортировать элементы, которые находятся между ними.
	*/

	int arr3[size];

	int min = -20;
	int max = 20;

	for (int i = 0; i < size; i++) {
		arr3[i] = rand() % (max - min + 1) + min;
	}

	cout << "\nЗадание 3\n";

	cout << "Массив до сортировки: ";
	for (int i = 0; i < size; i++) {
		cout << arr3[i] << ' ';
	}

	cout << '\n';

	sortBetweenNegative(arr3, size);

	cout << "Массив после сортировки: ";
	for (int i = 0; i < size; i++) {
		cout << arr3[i] << ' ';
	}

	cout << '\n';
}


void sortArray(int arr[], int size, bool d) {
	for (int i = 0; i < size - 1; i++) {
		for (int j = 0; j < size - 1 - i; j++) {
			if (d == false) {
				if (arr[j] > arr[j + 1]) {
					int temp = arr[j];
					arr[j] = arr[j + 1];
					arr[j + 1] = temp;
				}
			}
			else {
				if (arr[j] < arr[j + 1]) {
					int temp = arr[j];
					arr[j] = arr[j + 1];
					arr[j + 1] = temp;
				}
			}
		}
	}
}


void sortHalfArray(int arr[], int size) {
	int half;
	half = size / 2;

	for (int i = 1; i < half; i++) {
		int temp = arr[i];
		int j = i - 1;

		while (j >= 0 && arr[j] < temp) {
			arr[j + 1] = arr[j];
			j--;
		}

		arr[j + 1] = temp;
	}

	for (int i = half + 1; i < size; i++) {
		int temp = arr[i];
		int j = i - 1;

		while (j >= half && arr[j] > temp) {
			arr[j + 1] = arr[j];
			j--;
		}

		arr[j + 1] = temp;
	}
}


void sortBetweenNegative(int arr[], int size) {
	int left = -1;
	int right = -1;

	for (int i = 0; i < size; i++) {
		if (arr[i] < 0) {
			if (left == -1) {
				left = i;
			}

			right = i;
		}
	}

	if (left == -1) {
		cout << "Отрицательных элементов нет\n";
		return;
	}

	cout << "Левый отрицательный элемент: " << left + 1 << '\n';
	cout << "Правый отрицательный элемент: " << right + 1 << '\n';

	if (left == right || right - left == 1) {
		cout << "Сортировать нечего\n";
	}
	else {
		for (int i = left + 2; i < right; i++) {
			int temp = arr[i];
			int j = i - 1;

			while (j > left && arr[j] > temp) {
				arr[j + 1] = arr[j];
				j--;
			}

			arr[j + 1] = temp;
		}
	}
}