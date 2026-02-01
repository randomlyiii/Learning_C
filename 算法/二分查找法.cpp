#include<iostream>
using namespace std;
#include<algorithm>

int Find(int *arr,int n,int Length){
    int left = 0, right = Length - 1;
    while(left <= right){
        int mid = left + (right - left) / 2;
        if(arr[mid] == n)
            return mid;
        else if(arr[mid] < n)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}
int main(){
    int arr[10] = {1,2,3,4,5,6,7,8,9,10};
    int n; cin >> n;
    cout<< "об╠Й = " << Find(arr, n, 10);
}
