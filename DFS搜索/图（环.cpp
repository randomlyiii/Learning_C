#include<iostream>
using namespace std;
#define nmax 400000
#include<vector>
#include<algorithm>

int E[nmax];
vector< pair<int, int> > V;
void E_CLEAR(int n){//clean the array and initialize
    for(int i = 1; i<n; i++)
        E[i] = 0;
    E[0] = 1;
    V.clear();
}
void DFS(int cur, int foot, int n){
    for(vector< pair<int, int> >::iterator it = V.begin(); it != V.end(); it++){
        int a = (*it).first - 1, b = (*it).second - 1;
        //cout<<"a = "<<a+1<<" b = "<<b+1<<" cur = "<<cur+1<<endl;////////////////////////
        if( a < cur )//wrong
            continue;
        else if( a > cur )//it won't be
            break;
        else if( E[b] == -1 )
            continue;
        if( a == b )//in-cycle
            E[a] = -1;
        else if( foot > E[b] + n )//out-cycle
            E[b] = -1;
        else if(E[a] == -1)
            E[b] = -1;
        else
            E[b] += E[a];
        DFS(b, foot + E[a], n);
    }
    return;
}
int main(){
    int t; cin >> t;
    while(t){
        int n, m; cin >> n >> m;
        //cout<<"t = "<<t <<" n = "<<n<<endl;//////////////
        if( n == 1 ){//no other result
            cout<<"1"<<endl;
            t--; continue;
        }
        else if( m == 0 ){
            cout<<"1";
            for( int i = 1; i < n ; i++)
                cout<<" "<<"0";
            cout<<endl;
            t--;continue;
        }
        E_CLEAR(n);//initialize
        for( int i = 0; i < m; i++ ){
            int a, b; cin >> a >> b;
            V.push_back( {a, b} );
        }
        sort(//sorting the road
             V.begin(), V.end(),
             [](const auto& a, const auto& b){//create a functor£¬auto&->take the elements
                 if(a.first != b.first)
                    return a.first < b.first;
                 else
                    return a.second < b.second;
             }
        );
        DFS(0, 0, n);
        for(int i = 0; i<n;i++)//printing
            if(E[i] >= 2)
                cout<<"2 ";
            else
                cout<<E[i]<<" ";
        cout<<endl;

        t--;
    }
}
