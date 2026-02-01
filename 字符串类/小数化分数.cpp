#include<iostream>
#include<string>
#include<string.h>
using namespace std;
//void yuefen(long long &fz,long long &fm);
//void fenshu1(long long &zs,long long &xs,long long &xsws,long long &fz,long long &fm);
void fenshu2qiujie(long long &d,long long &ws,long long &xsws,long long &fz,long long &fm);
void finalstep(long long &xs,long long &xsws,long long &fz2,long long &fm2,long long &jgfz,long long &jgfm);
int main()
{
    int T;cin>>T;cin.ignore(1);
    for(int v=0;v<T;v++)
    {
        string s;getline(cin,s);
        long long fz1=0,fz2=0,fm1=0,fm2=0,jgfz=0,jgfm=0;
        long long zs=0,xs=0,xsws=0,d=0,ws=0;long long cd=s.size();int num=0;
        int key1=0,key2=0;
        for(int j=0;j<cd;j++)
        {
            if(s[j]==')'){break;}
            else if(s[j]=='.'){key1=1;continue;}
            else if(s[j]=='('){key2=1;continue;}else{num=s[j]-'0';}
            if(s[j]!='.'&&s[j]!='('){
            if(key1==0){//zs=zs*10+num;
            }
            else if(key1==1&&key2==0){xs=xs*10+num;xsws++;}
            else{d=d*10+num;ws++;}
            }
        }
        //fenshu1(zs,xs,xsws,fz1,fm1);//cout<<1<<" "<<zs<<" "<<xs<<" "<<xsws<<endl<<2<<" ";
        //cout<<fz1<<"/"<<fm1<<endl;
        fenshu2qiujie(d,ws,xsws,fz2,fm2);//cout<<"²âÊÔ 2£¨1£©£º"<<d<< " "<<ws<<endl;
        //cout<<"²âÊÔ 2£¨2£©£º"<<fz2<<" "<<fm2<<endl;//
        finalstep(xs,xsws,fz2,fm2,jgfz,jgfm);
        cout<<jgfz<<"/"<<jgfm<<endl;
    }
}
void yuefen(long long &fz,long long &fm)
{
    long long yue;if(fz>fm){yue=fm;}else{yue=fz;}
    while(yue>=1)
    {
        long long s1=fz%yue,s2=fm%yue;
        if(s1==0&&s2==0){break;}
        yue--;
    }
    fz/=yue;fm/=yue;
}
//void fenshu1(long long &zs,long long &xs,long long &xsws,long long &fz,long long &fm)
//{
//    fm=1;for(long long i=0;i<xsws;i++){fm*=10;}
//    fz=zs*fm+xs;
//    yuefen(fz,fm);
//}
void fenshu2qiujie(long long &d,long long &ws,long long &xsws,long long &fz,long long &fm)
{
    fz=d;fm=1;for(long long i=0;i<ws;i++){fm*=10;}fm-=1;
}
void finalstep(long long &xs,long long &xsws,long long &fz2,long long &fm2,long long &jgfz,long long &jgfm)
{
    if(fm2==0){fm2=1;}
    jgfz=xs*fm2+fz2;
    for(long long i=0;i<xsws;i++){fm2*=10;}
    yuefen(jgfz,fm2);
    jgfm=fm2;
}
