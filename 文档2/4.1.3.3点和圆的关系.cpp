#include<iostream>
#include<string>
using namespace std;
class Point
{
public:
    void setX(int x){X=x;}
    void setY(int y){Y=y;}
    int getX(){return X;}
    int getY(){return Y;}
private:
    int X;int Y;
};
class Circle
{
public:
    void setR(int r){R=r;}int getR(){return R;}
    void setCenter(int x,int y)
    {
        Center.setX(x);
        Center.setY(y);
    }
    Point getCenter(){return Center;}
private:
    int R;
    Point Center;
};
bool isInCircle(Circle &c,Point &p)
{
    int x=c.getCenter().getX()-p.getX();
    int y=c.getCenter().getY()-p.getY();
    if(c.getR()>x*y)
    {
        return true;
    }else{return false;}
}
int main()
{
    Circle c;c.setCenter(1,1);c.setR(2);
    Point p;p.setX(1);p.setY(2);
    if(isInCircle(c,p))
    {
        cout<<"在圆内"<<endl;
    }else{cout<<"在圆上或者圆外"<<endl;}
}
