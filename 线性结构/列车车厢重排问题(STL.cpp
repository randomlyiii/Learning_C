#include<iostream>
using namespace std;
#include<queue>
#include<stack>
int In, k = 1, maxTrain = -1, n = 0;
queue<int> InTrain;
bool EmptyLine( queue<int> q[] ){
    for(int i = 0; i < k; i++)
        if( q[i].empty() )
            return true;
    return false;
}
int main()
{
    stack<int> tempS;
    while(cin >> In){
        tempS.push(In);
        n += 1;
        if(In > maxTrain)
            maxTrain = In;
    }
    while( !tempS.empty() ){
        InTrain.push(tempS.top()); tempS.pop();
    }//initialize
    queue<int> q[n];

    int nowOut = 1;
    while( nowOut <= maxTrain ){

        /*cout<<"nowOut = "<<nowOut<<endl;
        for( int i = 0;i < k;i++)
        {
            cout<<"i = "<<i<<endl;
            queue<int> tempQ;
            while( !q[i].empty() )
            {
                tempQ.push(q[i].front()); cout<<q[i].front()<<" ";q[i].pop();
            }
            cout<<endl;
            while(!tempQ.empty())
            {
                q[i].push(tempQ.front()); tempQ.pop();
            }
        }*/


        if( !InTrain.empty() ){//there has a new train to go
            int CurT = InTrain.front(); InTrain.pop();
            if( CurT == nowOut && EmptyLine( q ) )//the right train can go
                nowOut += 1;
            else if( CurT == nowOut ){//add a new line to let the train go
                k += 1;
                nowOut += 1;
            }
            else{//storage the train
                int BackMax = -1; int Inum = -1;
                for(int i = 0; i < k; i++)
                    if( q[i].empty() && Inum == -1 )//there has a empty line to storage
                        Inum = i;
                    else if( !q[i].empty() && q[i].back() < CurT && q[i].back() > BackMax ){
                        Inum = i;
                        BackMax = q[i].back();
                    }//there gets a better line to storage
                if( Inum == -1 ){//add a new line to storage
                    k += 1;
                    q[k-1].push( CurT );
                }
                else//storage
                    q[Inum].push( CurT );
            }
        }

        for( int j = 0; j < k ; j++ )//clear the storage
            if( !q[j].empty() && q[j].front() == nowOut ){
                q[j].pop();  nowOut += 1; j = 0;
            }
    }

    cout<<k;
}
