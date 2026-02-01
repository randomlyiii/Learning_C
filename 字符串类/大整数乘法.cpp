#include<iostream>
#include<string>
using namespace std;
int n1=0,n2=0;
void mutiply(string num1,int num,string &adding)
{
    n1=num1.size();
    int *word=new int[n1+1];
    word[0]=0;
    for(int i=n1;i>0;i--)
    {
        word[i]=(num1[i-1]-'0')*num;
    }
    for(int i=n1;i>0;i--)
    {
        while(word[i]>=10)
        {
            word[i]-=10;word[i-1]+=1;
        }
    }
    adding="";
    for(int i=0;i<=n1;i++)
    {
        if(i==0&&word[i]==0){continue;}
        if(word[i]==0){adding+="0";}else if(word[i]==1){adding+="1";}
        else if(word[i]==2){adding+="2";}else if(word[i]==3){adding+="3";}
        else if(word[i]==4){adding+="4";}else if(word[i]==5){adding+="5";}
        else if(word[i]==6){adding+="6";}else if(word[i]==7){adding+="7";}
        else if(word[i]==8){adding+="8";}else if(word[i]==9){adding+="9";}
    }
    delete[] word;
    word=NULL;
}
void myAdd(string num1,string &ending)
{
    string temp1,temp2;
    n1=num1.size();n2=ending.size();int tempn=0;
    if(n1>=n2)
    {
        temp1=num1;temp2=ending;
    }
    else
    {
        temp1=ending;temp2=num1;tempn=n1;n1=n2;n2=tempn;
    }
    int *word=new int[n1+1];int d=n1-n2+1;
    word[0]=0;
    //0 1 2 3 4 5 6 /7/    7 /8/
    //        0 1 2  3     4
    for(int i=n1;i>0;i--)
    {
        int a=0;a=temp1[i-1]-'0';
        int b=0;if(i>=d){b=temp2[i-d]-'0';}
        word[i]=a+b;
    }
    //cout<<endl;for(int i=0;i<=n1;i++){cout<<word[i];}cout<<endl;//
    for(int i=n1;i>0;i--)
    {
        while(word[i]>=10)
        {
            word[i]-=10;word[i-1]+=1;
        }
    }
    ending="";
    for(int i=0;i<=n1;i++)
    {
        if(i==0&&word[i]==0){continue;}
        if(word[i]==0){ending+="0";}else if(word[i]==1){ending+="1";}
        else if(word[i]==2){ending+="2";}else if(word[i]==3){ending+="3";}
        else if(word[i]==4){ending+="4";}else if(word[i]==5){ending+="5";}
        else if(word[i]==6){ending+="6";}else if(word[i]==7){ending+="7";}
        else if(word[i]==8){ending+="8";}else if(word[i]==9){ending+="9";}
    }
    delete[] word;
    word=NULL;
}
int main()
{
    string num1,num2;cin>>num1>>num2;string ending;
    int n3=num2.size();string adding[n3];
    int k=0;
    for(int i=n3-1;i>=0;i--)
    {
        int num=num2[i]-'0';
        mutiply(num1,num,adding[i]);
        for(int j=0;j<k;j++)
        {
            adding[i]+="0";
        }
        k+=1;
    }
    //for(int i=0;i<n3;i++){cout<<adding[i]<<endl;}cout<<endl;//
    for(int i=0;i<n3;i++)
    {
        myAdd(adding[i],ending);
    }
    cout<<ending;
}
