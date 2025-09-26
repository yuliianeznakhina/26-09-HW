#include <iostream>
using namespace std;

void BubbleSort(int arr[], const int size)
{
	int count = 0;
	int temp;
	for (int i = 0; i < size; i++)
	{
		for (int j = size - 1; j > i; j--)
		{
			if (arr[j] > arr[j - 1])
			{
				temp = arr[j];
				arr[j] = arr[j - 1];
				arr[j - 1] = temp;
			}
			count++;
		}
		count++;
	}
	cout << "Count: " << count << endl;
}

void PrintArr(int arr[], const int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << arr[i] << "\t";
	}
	cout << endl;
}

int main()
{
	srand(unsigned(time(0)));
	int arr[50];
	for (int i = 0; i < 50; i++)
	{
		arr[i] = rand() % 101;
	}
	PrintArr(arr, 50);
	BubbleSort(arr, 50);
	PrintArr(arr, 50);

}