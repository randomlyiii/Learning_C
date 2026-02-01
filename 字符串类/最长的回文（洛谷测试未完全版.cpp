#include<iostream>
#include<string>
#include<string.h>
#include<cstring>
using namespace std;

int main()
{
    string s,passage;
    while(getline(cin,s)){passage+=s;}
    int cd=passage.size();
    s="";
    string copys="",temp="",single="",even="";
    int i1,i2;int num;int singlek,evenk;
    int subnleft=0,subnright=0;
    bool n1,n2;
    int maxlength=0;
    for(int i=0;passage[i];i++)
    {
        if((cd-1-i)*2+1<=maxlength){break;}
        n1=((passage[i]>='a'&&passage[i]<='z')||(passage[i]>='A'&&passage[i]<='Z'));
        if(!n1){continue;}
        singlek=1;evenk=1;
        i1=i;i2=i;
        copys=passage[i];  single="",even="";
        subnleft=0,subnright=0;
        while(1)
        {
            num=subnright;
            while(i2<cd-1)
            {
                i2+=1;copys+=passage[i2];
                n1=((passage[i2]>='a'&&passage[i2]<='z')||(passage[i2]>='A'&&passage[i2]<='Z'));
                if(n1){subnright+=1;break;}
            }
            n1= passage[i2]==passage[i1] || passage[i2]==passage[i1]+32 || passage[i2]==passage[i1]-32;
            if(evenk==1)
            {
                if(n1&&subnright*2>maxlength){s=copys;maxlength=subnright*2;}
                else if(!n1){evenk=0;}
            }
            if(num==subnright){if(s==""){s+=passage[i];maxlength=1;}break;}//¼ì²âÓÒ±ß±ß½ç
            //
            num=subnleft;
            while(i1>0)
            {
                i1-=1;temp="";temp+=passage[i1];temp+=copys;copys=temp;
                n1=((passage[i1]>='a'&&passage[i1]<='z')||(passage[i1]>='A'&&passage[i1]<='Z'));
                if(n1){subnleft+=1;break;}
            }
            n1= passage[i2]==passage[i1] || passage[i2]==passage[i1]+32 || passage[i2]==passage[i1]-32;
            if(singlek==1)
            {
                if(n1&&subnleft*2+1>maxlength){s=copys;maxlength=subnleft*2+1;}
                else if(!n1){singlek=0;}
            }
            if(num==subnleft){if(s==""){s+=passage[i];maxlength=1;}break;}//¼ì²â×ó±ß±ß½ç
            if(evenk==0&&singlek==0){break;}
        }
        //cout<<"d   "<<i<<" "<<passage[i]<<"  cf   "<<copys<<endl;//
    }
    cout<<maxlength<<endl<<s;
}
