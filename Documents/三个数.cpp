#include<iostream>
using namespace std;
int main()
{
	int x1 = 0;
	int x2 = 0;
	int x3 = 0;
	int x4 = 0;
	cin >> x1 >> x2 >> x3 >> x4;
	int  arr[4] = { x1,x2,x3,x4 };
	for (int i = 0; i < 4; i++)
	{
		for (int j = 0; j < 4 - i - 1; j++)
		{
			if (arr[j] >= arr[j + 1]) {
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
	int a1 = 0;
	int a2 = 0;
	int a3 = 0;
	a1 = arr[3] - arr[0];
	a2 = arr[3] - arr[1];
	a3 = arr[3] - arr[2];
	cout << a3 << " " << a2 << " " << a1 << endl;

}
