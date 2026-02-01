#include<iostream>
#include<string>
using namespace std;

int main()
{
    char s1[10001];char s2[10001];

    cin.getline(s1,10001);
    cin.getline(s2,10001);
    s1[10000]='\0';s2[10000]='\0';
    int jg=-1,bol=0;
    int i0=0,sum2=0,i2=0;
    int k=0;
    for(int i=0;i<10001;i++)
    {
        if(s2[i]!='\0'){sum2++;}
        else{break;}
    }
    for(int i=0;i<10001;i++)
    {
        if(s1[i]=='\0'){break;}
        if(s1[i]==s2[0]&&bol==0)//检测开始条件
        {
            bol=1;i0=i;i2=i+sum2-1;k=0;
            //cout<<i0<<endl<<i2<<endl;
        }
        if(bol==1&&i>=i0&&i<=i2)
        {
            if(s1[i]==s2[k])
            {
                k++;
            }
            else{bol=0;}
        }
        if(bol==1&&i==i2&&s1[i]==s2[k-1])
        {
            jg=i0;break;
        }

    }
    //cout<<s1[0]<<endl;
    cout<<jg;
}
