// odd.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
using namespace std;

int main()
{
	setlocale(LC_ALL, "ru");

	int first, last;

	cout << "Укажите диапазон чисел" << endl;
	cout << "От: ";
	cin >> first;
	cout << "До: ";
	cin >> last;

	int sum_odd = 0; 
	for (int i = first; i <= last; i++ )
	{
		if (i % 2 == 0)
			//пропускаем четные числа с помощью данного инструмента;
			continue; 
		sum_odd += i;
	}

	cout << "Сумма нечетных чисел: " << sum_odd << endl;
	return 0;
}