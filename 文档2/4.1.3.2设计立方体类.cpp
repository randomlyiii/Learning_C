#include<iostream>
#include<string>
using namespace std;
class Cube
{
public:
    bool isSameByClass(Cube &c)
    {
        if(C==c.C&&W==c.W&&H==c.H){return true;}else{return false;}
    }
    int setC(int c)
    {
        C=c;
    }
    int setW(int w)
    {
        W=w;
    }
    int setH(int h)
    {
        H=h;
    }
    int getC()
    {
        return C;
    }
    int getW()
    {
        return W;
    }
    int getH()
    {
        return H;
    }
private:
    int C;int W;int H;
};
bool isSameByAll(Cube &c1,Cube &c2)
{
    if(c1.getC()==c2.getC()&&c1.getW()==c2.getW()&&c1.getH()==c2.getH()){return true;}
    else{return false;}
}
int main()
{
    Cube c1,c2;
    c1.setC(1);c2.setC(1);
    c1.setW(2);c2.setW(2);
    c1.setH(3);c2.setH(3);
    int ret1=isSameByAll(c1,c2);
    int ret2=c1.isSameByClass(c2);
    if(ret1)
    {
        cout<<"两个相同，全局函数"<<endl;
    }else{cout<<"两个不同，全局函数"<<endl;}
    if(ret1)
    {
        cout<<"两个相同，内部函数"<<endl;
    }else{cout<<"两个不同，内部函数"<<endl;}
}
