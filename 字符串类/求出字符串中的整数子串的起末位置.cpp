#include<iostream>

using namespace std;

bool panduan(char a)
{
    if(a=='0'||a=='1'||a=='2'||a=='3'||a=='4'||a=='5'||a=='6'||a=='7'||a=='8'||a=='9')
    {
        return true;
    }
    else{return false;}
}

int main()
{
    char s[10001];s[10000]='\0';
    cin.getline(s,10000);
    int a;cin>>a;
    int sum=0;
    int x=0,y=0;
    for(int i=a;i<10000;i++)
    {
        if(panduan(s[i]))
        {
            x=i;
            for(int j=i;j<10000;j++)
            {
                if(panduan(s[j+1]))
                {
                    continue;
                }
                else{y=j;break;}
            }
            break;
        }
    }
    cout<<x<<" "<<y;
}
