#include <iostream>
#include <thread>
#include <windows.h>
using namespace std;

//функция для первого потока
void printNumbers()
{
	for (int i = 0; i <= 100; i++)
	{
		cout << "число: " << i << endl;
		Sleep(200); // пауза в программе
	}
}
//функция для второго потока
void printLetters()
{
	for (char c = 'A'; c <= 'Z'; c++)
	{
		cout << "буква: " << c << endl;
		Sleep(500);
	}
}

int main()
{
	setlocale(0, "ru");
	//создаем два потока
	thread t1(printNumbers);
	thread t2(printLetters);

	//ждем завершения потока
	t1.join();
	t2.join();
	cout << "все потоки завершены" << endl;
	int sum = 0;
	for (int i = 0; i <= 100; i++)
	{
		sum += i;
	}
	cout << "сумма: " << sum << endl;
	return 0;
}