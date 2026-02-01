#include <iostream>
#include <sstream>
using namespace std;

int main()
{
	char str[100],str2[100];
	cin>>str;
	int i=0;
	stringstream ss;
	int b,sum=0;
	while(str[i]!='\0')
	{
		if(str[i]>='0' && str[i]<='9')
		{
			str2[i]=str[i];
		}
		else
		{
			str2[i]=' ';
		}
		i++;
	}
	str2[i]='\0';
	cout<<str2<<endl;
	ss.str(str2);
	b=0;
	ss>>b;
	while(ss)
	{
		sum+=b;
		ss>>b;
	}
	cout<<sum;
/*
	char str[100],str2[100];
	cin>>str;
	int i=0;
	stringstream ss;
	int b,sum=0;
	while(str[i]!='\0')
	{
		if(str[i]<'0' || str[i]>'9')
		{
			str[i]=' ';
		}

		i++;
	}
	cout<<str<<endl;

	ss.str(str);
	b=0;
	ss>>b;
	while(ss)
	{
		sum+=b;
		ss>>b;
	}
	cout<<sum;	*/
}//489shkdf92skfh128ksdh9348
