#include<iostream>
using namespace std;
#include<algorithm>

int N;
struct Act{
    int start;
    int end;
}act[100010];
bool cmp(Act a, Act b){
    return a.end < b.end;
}
int greedy_Activity_select(){//choose the one whose ending-time is earlier
    int num = 1, i = 1;
    for(int j = 2; j <= N; j++){
        if(act[j].start >= act[i].end){
            i = j;
            num ++;
        }
    }
    return num;
}
int main(){
    int T;
    cin >> T;
    while(T--){
        cin >> N;
        for(int i = 1; i <= N; i++){
            cin >> act[i].start >> act[i].end;
        }
        act[0].start = -1;
        act[0].end = -1;
        sort(act + 1, act + N + 1, cmp);
        cout << greedy_Activity_select() <<endl;
    }
}
