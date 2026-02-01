#include<iostream>
using namespace std;
#include<vector>
#include<algorithm>

int main(){
    vector<int>s(10);
    for(int i = 0; i < 10; i ++)
        s[i] = i;
    sort(s.begin(), s.end(),
         [](const auto &a, const auto &b){
             return a > b;
         }
    );
    for(int i = 0; i < 10; i ++)
        cout << s[i] << " ";
}
