#include <iostream>
using namespace std;

int main()
{

    //创建变量：数据类型 变量名称 = 变量的初始值
    //不要用关键词给变量或者常量起名称

    //int int = 10;错误
    
    //auto
	int t[3] = {1,2,3};
	for(auto i : t)
	    cout << "i = " << i <<" t[i] =  "<< t[i] << endl;

    system("pause");

    return 0;
}
