#include <iostream>
using namespace std;

int main()
{
    //for (int i = 1; i <= 100; i++)
    //{
    //    int a,b,c;
    //    a = i % 10;
    //    b = i /10 % 7;
    //    c = i % 7;
    //    if (a == 7)
    //    {
    //        cout<<"敲桌子"<<endl;
    //    }
    //    else if (b == 0)
    //    {
    //        cout<<"敲桌子"<<endl;
    //    }
    //    else if (c == 0)
    //    {
    //        cout<<"敲桌子"<<endl;
    //    }
    //    else
    //    {
    //        cout<<i<<endl;
    //    }
    //}
    //下列为另一答案
    for (int i = 1; i <= 100; i++)
    {；
        if ( i % 7 ==0 || i % 10 == 7 || i / 10 == 7)  //  ==表示等于（单个=用于赋值）； ||表示“隔开”；利用int只表示整形
        {
            cout<<"敲桌子"<<endl;
        }
        else
        {
            cout<<i<<endl;
        }
    }

    return 0;
}
