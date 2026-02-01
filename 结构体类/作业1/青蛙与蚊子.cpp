#include<iostream>
#include<map>;
#include<algorithm>
using namespace std;
struct frog
{
	int option;
	int length;
	int num;
	int No;
};
struct mos
{
	int option;
	int weight;
	int sum;
};
bool cmp1(frog x1,frog x2)
{
	return x1.option < x2.option;
}
bool cmp2(frog x1,frog x2)
{
	return x1.No < x2.No;
}
int main()
{
	int n, m;
	cin >> n >> m;
	frog* arr = new frog[n];
	mos* arr1 = new mos[m];
	for(int i=0;i<n;i++)
	{
		cin>>arr[i].option>>arr[i].length;
		arr[i].num = 0;
		arr[i].No = i;
	}
	sort(arr, arr + n, cmp1);
	for(int i=0;i<m;i++)
	{
		cin >> arr1[i].option >> arr1[i].weight;
		arr1[i].sum = 1;
	}
	for (int i = 0; i < m - 1; i++)
	{
		for (int j = 0; j < m - 1 - i; j++)
		{
			if (arr1[j].option > arr1[j + 1].option)
			{
				int temp = arr1[j + 1].option;
				arr1[j + 1].option = arr1[j].option;
				arr1[j].option = temp;
				int temp1 = arr1[j + 1].weight;
				arr1[j + 1].weight = arr1[j].weight;
				arr1[j].weight = temp1;
			}
		}
	}
		for (int i = 0; i < n; i++)
	{
		for (int j = 0; j < m; j++) 
		{
			if(arr1[j].sum!=1)
			{
				continue;
			}
			if(arr1[j].option>=arr[i].option&&arr1[j].option<=(arr[i].option+arr[i].length))
			{
				arr[i].length += arr1[j].weight;
				arr[i].num++;
				arr1[j].sum--;
			}
		}
	}
		sort(arr, arr + n, cmp2);
	for(int i=0;i<n;i++)
	{
		cout << arr[i].num << " " << arr[i].length << endl;
	}



}