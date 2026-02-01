#include<iostream>
#include<string>
using namespace std;
class Matrix
{
public:
    Matrix()
    {for(int i=0;i<2;i++){for(int j=0;j<3;j++){mat[i][j]=0;}}}
    friend istream& operator>>(istream &in,Matrix &p);
    friend ostream& operator<<(ostream &out,Matrix &p);
    Matrix operator+(Matrix &other)
    {
        Matrix temp;
        for(int i=0;i<2;i++)
        {
            for(int j=0;j<3;j++)
            {
                temp.mat[i][j]=this->mat[i][j]+other.mat[i][j];
            }
        }
        return temp;
    }
private:
    int mat[2][3];
};
istream& operator>>(istream &in,Matrix &p)
{
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<3;j++)
        {
            in>>p.mat[i][j];
        }
    }
    return in;
}
ostream& operator<<(ostream &out,Matrix &p)
{
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<3;j++)
        {
            out<<p.mat[i][j]<<" ";
        }out<<endl;
    }
    return out;
}
int main()
{
    Matrix  a,  b,  c;
        cin  >>  a  >>  b;
                c=a+b;
        cout<<c;
        return  0;
}
