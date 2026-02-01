//#include <iostream>
//#include <iomanip>
//using namespace std;

//int main()
//{
    //int a;
    //int b;
    //cin>>a>>b;
    //float c;
    //c = a-5000-b;
    //if(c > 0)
    //{
    //    if(a >= 80000.01)
    //    {
    //        cout<<fixed<<setprecision(0)<<c*.045-15160;
    //    }
    //    else if (a >= 55000.01)
    //    {
    //        cout<<fixed<<setprecision(0)<<c*0.35-7160;
    //    }
    //    else if (a >= 35000.01)
    //    {
    //        cout<<fixed<<setprecision(0)<<c*0.35-4410;
    //    }
    //    else if (a >= 25000.01)
    //    {
    //        cout<<fixed<<setprecision(0)<<c*0.25-2660;
    //    }
    //    else if (a >= 12000.01)
    //    {
    //        cout<<fixed<<setprecision(0)<<c*0.20-1410;
    //    }
    //    else if (a >= 3000.01)
    //    {
    //        cout<<fixed<<setprecision(0)<<c*0.10-210;
    //    }
    //}
    //else
    //{
    //    cout<<"0";
    //}
#include <iostream>

using namespace std;

int main()
{
    int a,b,c,e,f;
    float d;
    cin>>a>>b;
    c=a-5000-b;
    if(c>0)
    {
     if(c<=3000) {d=0.03,e=0;}
     else if(c<=12000) {d=0.10,e=210;}
     else if(c<=25000) {d=0.20,e=1410;}
     else if(c<=35000) {d=0.25,e=2660;}
     else if(c<=55000) {d=0.30,e=4410;}
     else if(c<=80000) {d=0.35,e=7160;}
     else if(c>80000) {d=0.45,e=15160;}
     f=c*d-e;
    }
    else f=0;
    cout<<f;
    return 0;
}

//}
