#include <iostream>
#include <cmath>

using namespace std;

template <typename T>
void print(T* a, const int size);

int SumEven(int* a, const int size);

template <typename T>
T SumEven(T* a, const int size);

int main()
{
	const int n = 10;
	int a[n] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
	long long b[n] = { 1 + pow(10, 9), 2 + pow(10, 9), 3 + pow(10, 9), 4 + pow(10, 9), 5 + pow(10, 9), 6 + pow(10, 9), 7 + pow(10, 9), 8 + pow(10, 9), 9 + pow(10, 9), 10 + pow(10, 9) };

	print(a, n);
	cout << SumEven(a, n) << endl;

	print(b, n);
	cout << SumEven(b, n) << endl;

	return 0;
}

template <typename T>
void print(T* a, const int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << a[i] << " ";
	}
	cout << endl;
}

int SumEven(int* a, const int size) {
	int result = 0;
    for (int i = 0; i < size; i++) {
        if (a[i] % 2 == 0) {
			result += a[i];
        }
	}
	return result;
}

template <typename T>
T SumEven(T* a, const int size) {
	T result = 0;
	for (int i = 0; i < size; i++) {
		if (a[i] % 2 == 0) {
			result += a[i];
		}
	}
	return result;
}