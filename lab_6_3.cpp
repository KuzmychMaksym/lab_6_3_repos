// lab_6_3.cpp
// Кузьмич Максим
// Лабораторна робота № 6_3
// Ітераційний спосіб
// Варіант 27

#include <iostream>
#include <iomanip>
#include <time.h>
#include <string>

using namespace std;

void Create(int* a, const int size, const int Low, const int High)
{
	for (int i = 0; i < size; i++)
		a[i] = Low + rand() % (High - Low + 1);
}

void Sort(int* a, const int size)
{
	for (int i = 0; i < size - 1; i++)
	{
		int min = a[i];
		int imin = i;
		for (int j = i + 1; j < size; j++)
		{
			if (min < a[j])
			{
				min = a[j];
				imin = j;
				a[imin] = a[i];
				a[i] = min;
			}
		}
	}
}

template <typename T>
void Sort(T* b, const int size) {
	for (int i = 0; i < size - 1; i++)
	{
		T min = b[i];
		int imin = i;
		for (int j = i + 1; j < size; j++)
		{
			if (min < b[j])
			{
				min = b[j];
				imin = j;
				b[imin] = b[i];
				b[i] = min;
			}
		}
	}
}

template <typename T>
void Print(T* b, const int size)
{
	for (int i = 0; i < size; i++) {
		cout << setw(4) << b[i];
		cout << endl;
	}
}

void Print(int* a, const double size)
{
	for (int i = 0; i < size; i++) {
		cout << setw(4) << a[i];
		cout << endl;
	}
}

int main() {
	srand((unsigned)time(NULL));

	// Function variant
	int n;
	cout << "Enter size = "; cin >> n;
	int* a = new int[n];

	int Low = -100;
	int High = 100;

	Create(a, n, Low, High);

	cout << "Original int array:" << endl;
	Print(a, n);

	Sort(a, n);

	cout << "Sorted int array:" << endl;
	Print(a, n);


	// Template variant (double)
	const int doubleArraySize = 5;
	double b[doubleArraySize] = { 1.1, 2.2, 3.3, 4.3, 5.5 };

	cout << "Original double array:" << endl;
	Print<double>(b, doubleArraySize);

	Sort <double>(b, doubleArraySize);

	cout << "Sorted double array:" << endl;
	Print<double>(b, doubleArraySize);


	// Template variant (string)
	const int stringArraySize = 5;
	string c[stringArraySize] = { "0", "1", "2", "3", "4" };

	cout << "Original string array:" << endl;
	Print<string>(c, stringArraySize);

	Sort <string>(c, stringArraySize);

	cout << "Sorted string array:" << endl;
	Print<string>(c, stringArraySize);
}
