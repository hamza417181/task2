

#include<iostream>
#include < string>
using namespace std;



int main()
{

	const int size = 5;

	string n[size];

	cout << " enter fruit name: " << endl;


	for (int i = 0; i < 5; i++)
		getline(cin, n[i]);

	cout << "orignal array is: " << endl;

	for (int i = 0; i < 5; i++)
		cout << n[i] << " ";

	cout << endl;


	string temp;

	for (int i = 0; i < size; i++)
		for (int j = i; j < size - 1; j++)
		{
			if (n[i] > n[j + 1])
			{
				temp = n[j + 1];
				n[j + 1] = n[i];
				n[i] = temp;
			}
		}


	cout << "sorted array : " << endl;
	for (int i = 0; i < 5; i++)
		cout << n[i] << " ";



	return 0;
}

