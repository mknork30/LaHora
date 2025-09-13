// LaHora.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
	int i = 0, primerosDigitos, ultimosDigitos;


	for (int i = 0; i < 2359; i++)
	{
		primerosDigitos = (i/100);
		ultimosDigitos = i - (primerosDigitos * 100);

		if ((primerosDigitos * primerosDigitos) + (ultimosDigitos * ultimosDigitos) == i)
		{
			if (primerosDigitos == 0)
			{
				cout << primerosDigitos << primerosDigitos << ":" << primerosDigitos << ultimosDigitos << endl;
			}
			else
			{
				cout << primerosDigitos << ":" << ultimosDigitos << endl;
			}
		}
	}


}


