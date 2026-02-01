#include<iostream>
#include<string>
#include<string.h>
using namespace std;
bool number(char a)
{
    if(a>='0'&&a<='9'){return true;}
    else {return false;}
}
int main()
{
    int T;cin>>T;cin.ignore(1);
    for(int v=0;v<T;v++)
    {
        string s;getline(cin,s);int cd=s.size();
        int kaiguan=0,safe=0,wzright=0,numright=0,wzleft=0,numleft=0;
        for(int i=0;s[i];i++)
        {
            if(safe==1||i==cd-1){break;}
            if(number(s[i]))
            {
                if(kaiguan==0){kaiguan=1;wzright=i;numright=s[i]-'0';}
                else
                {
                    wzleft=i;numleft=s[i]-'0';
                    int zuoyi=wzleft-numleft;if(zuoyi<0){zuoyi=0;}
                    int youyi=wzright+numright;if(youyi>cd-1){youyi=cd-1;}
                    if(zuoyi<=youyi){safe=1;break;}
                    else
                    {
                        wzright=wzleft;numright=numleft;
                    }
                }
            }
        }
        if(safe==0){cout<<"safe";}
        else{cout<<"unsafe";}
        cout<<endl;
    }
}
