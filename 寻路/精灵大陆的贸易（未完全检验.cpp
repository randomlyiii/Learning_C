#include<iostream>
#include<string>
using namespace std;
int xm,yn;
int t;
int allmoney;
struct way
{
    int m=0;int n=0;
    int money=0;int number=0;
    int minway_class=0;
    way *east; int k1=1;
    way *south;int k2=1;
};
struct lastgroup
{
    way *last;way *lastchange;way *finally;
};
void wayfirst(way *head,char **wz,int m,int n,int &minway,int &maxnum,lastgroup *group)
{
    way *temp=head;
    while(temp->k1==1||temp->k2==1)
    {
        xm=temp->m;yn=temp->n;allmoney=temp->money;
        if(yn+1<n&&wz[xm][yn+1]!='b'){temp->k1=1;}if(xm+1<m&&wz[xm+1][yn]!='b'){temp->k2=1;}
        if(temp->n < n-1&&temp->k1==1)
        {
            if(wz[xm][yn+1]!='b')
            {
                temp->k1=1;
                way *newway=new way;
                newway->k1=temp->k1;newway->k2=temp->k2;newway->m=xm;newway->n=yn+1;
                newway->number=temp->number;newway->money=temp->money;
                newway->south=NULL;newway->east=NULL;newway->minway_class=temp->minway_class-1;
                t=wz[xm][yn+1]-'0';
                if(t!=0&&allmoney>=t)
                {
                    int gs=(allmoney-(allmoney%t))/t;
                    newway->money=allmoney%t;newway->number+=gs;
                }temp->east=newway;temp=newway;
            }
            else if(xm+1<m&&wz[xm+1][yn]!='b')
            {
                temp->k1=0;temp->k2=1;
                way *newway=new way;
                newway->k1=temp->k1;newway->k2=temp->k2;newway->m=xm+1;newway->n=yn;
                newway->number=temp->number;newway->money=temp->money;
                newway->south=NULL;newway->east=NULL;newway->minway_class=temp->minway_class-1;
                t=wz[xm+1][yn]-'0';
                if(t!=0&&allmoney>=t)
                {
                    int gs=(allmoney-(allmoney%t))/t;
                    newway->money=allmoney%t;newway->number+=gs;
                }temp->south=newway;temp=newway;
            }else{temp->k1=0;temp->k2=0;break;}
        }
        else if(temp->m <m-1 &&temp->k2==1)
        {
            temp->k1=0;
            if(wz[xm+1][yn]!='b')
            {
                temp->k2=1;
                way *newway=new way;
                newway->k1=temp->k1;newway->k2=temp->k2;newway->m=xm+1;newway->n=yn;
                newway->number=temp->number;newway->money=temp->money;
                newway->south=NULL;newway->east=NULL;newway->minway_class=temp->minway_class-1;
                t=wz[xm+1][yn]-'0';
                if(t!=0&&allmoney>=t)
                {
                    int gs=(allmoney-(allmoney%t))/t;
                    newway->money=allmoney%t;newway->number+=gs;
                }temp->south=newway;temp=newway;
            }
            else{temp->k2=0;break;}
        }
        else{temp->k1=0;temp->k2=0;break;}
    }
    temp->k1=0;temp->k2=0;
    group->lastchange=temp;
    minway=temp->minway_class;maxnum=temp->number;
}
void way_last(way *head,way *&last,way *&lastchange)//Çólast
{
    way *temp=head;
    last=head;
    while(temp!=lastchange)
    {
        if(temp->south!=NULL)
        {
            temp=temp->south;
        }
        else if(temp->east!=NULL)
        {
            if(temp->east->east==NULL){last=temp;} temp=temp->east;
        }
    }
    lastchange=last;
    if(last->east!=NULL)
    {
        way *delway=last->east;last->east=NULL;
        if(delway->east==NULL&&delway->south==NULL){delete delway;}
        else
        {
            if(delway->east!=NULL){temp=delway;delway=delway->east;}
            else{temp=delway;delway=delway->south;}
            while(1)
            {
                //cout<<12<<endl;//
                if(delway->east==NULL&&delway->south==NULL){delete delway;break;}
                else
                {
                    temp->east=NULL;temp->south=NULL;delete temp;temp=delway;
                    if(delway->east!=NULL){delway=delway->east;}
                    else{delway=delway->south;}
                }
            }
            temp->east=NULL;temp->south=NULL;delete temp;
        }
    }
}
void wayfinding(char **wz,int m,int n,int &minway,int &maxnum,way *&last,way *&lastchange)
{
    xm=last->m;yn=last->n;way *temp=last;
    xm=temp->m;yn=temp->n;allmoney=temp->money;
    if(temp->minway_class<minway){minway=temp->minway_class;}
    if(temp->number>maxnum){maxnum=temp->number;}
    if(yn+1<n&&wz[xm][yn+1]!='b'){temp->k1=1;}if(xm+1<m&&wz[xm+1][yn]!='b'){temp->k2=1;}
    if(xm+1<m&&wz[xm+1][yn]!='b')
    {
                way *newway=new way;
                newway->k1=temp->k1;newway->k2=temp->k2;newway->m=xm+1;newway->n=yn;
                newway->number=temp->number;newway->money=temp->money;
                newway->south=NULL;newway->east=NULL;newway->minway_class=temp->minway_class-1;
                t=wz[xm+1][yn]-'0';
                if(t!=0&&allmoney>=t)
                {
                    int gs=(allmoney-(allmoney%t))/t;
                    newway->money=allmoney%t;newway->number+=gs;
                }temp->south=newway;temp=newway;
        int k=0;
        while(temp->k1==1||temp->k2==1)
        {
            if(temp->minway_class<minway){minway=temp->minway_class;}
            if(temp->number>maxnum){maxnum=temp->number;}
            xm=temp->m;yn=temp->n;allmoney=temp->money;
        if(yn+1<n&&wz[xm][yn+1]!='b'){temp->k1=1;}if(xm+1<m&&wz[xm+1][yn]!='b'){temp->k2=1;}
        if(temp->n < n-1&&temp->k1==1)
        {
            if(wz[xm][yn+1]!='b')
            {
                temp->k1=1;
                way *newway=new way;
                newway->k1=temp->k1;newway->k2=temp->k2;newway->m=xm;newway->n=yn+1;
                newway->number=temp->number;newway->money=temp->money;
                newway->south=NULL;newway->east=NULL;newway->minway_class=temp->minway_class-1;
                t=wz[xm][yn+1]-'0';
                if(t!=0&&allmoney>=t)
                {
                    int gs=(allmoney-(allmoney%t))/t;
                    newway->money=allmoney%t;newway->number+=gs;
                }temp->east=newway;temp=newway;
            }
            else if(xm+1<m&&wz[xm+1][yn]!='b')
            {
                temp->k1=0;temp->k2=1;
                way *newway=new way;
                newway->k1=temp->k1;newway->k2=temp->k2;newway->m=xm+1;newway->n=yn;
                newway->number=temp->number;newway->money=temp->money;
                newway->south=NULL;newway->east=NULL;newway->minway_class=temp->minway_class-1;
                t=wz[xm+1][yn]-'0';
                if(t!=0&&allmoney>=t)
                {
                    int gs=(allmoney-(allmoney%t))/t;
                    newway->money=allmoney%t;newway->number+=gs;
                }temp->south=newway;temp=newway;
            }else{temp->k1=0;temp->k2=0;break;}
        }
        else if(temp->m <m-1 &&temp->k2==1)
        {
            temp->k1=0;
            if(wz[xm+1][yn]!='b')
            {
                temp->k2=1;
                way *newway=new way;
                newway->k1=temp->k1;newway->k2=temp->k2;newway->m=xm+1;newway->n=yn;
                newway->number=temp->number;newway->money=temp->money;
                newway->south=NULL;newway->east=NULL;newway->minway_class=temp->minway_class-1;
                t=wz[xm+1][yn]-'0';
                if(t!=0&&allmoney>=t)
                {
                    int gs=(allmoney-(allmoney%t))/t;
                    newway->money=allmoney%t;newway->number+=gs;
                }temp->south=newway;temp=newway;
            }
                else{temp->k2=0;break;}
            }
            else{temp->k1=0;temp->k2=0;break;}
        }
        temp->k1=0;temp->k2=0;
        lastchange=temp;
    }
    else{lastchange=last;}
}
int main()
{
    way *head=new way;head->south=NULL;head->east=NULL;
    int m,n,p;cin>>m>>n>>p;
    head->money=p;
    int minway=m+n-2,maxnum=0;
    head->minway_class=minway;
    char **wz=new char*[m];
    for(int i=0;i<m;i++)
    {
        wz[i]=new char[n];
        for(int j=0;j<n;j++)
        {
            cin>>wz[i][j];
        }
    }
    lastgroup *group=new lastgroup;
    group->last=NULL;group->lastchange=NULL;
    wayfirst(head,wz,m,n,minway,maxnum,group);
    while(group->last!=head)
    {
        //cout<<maxnum<<endl;//
        way_last(head,group->last,group->lastchange);
        //cout<<group->lastchange->m<<" "<<group->lastchange->n<<endl;//
        wayfinding(wz,m,n,minway,maxnum,group->last,group->lastchange);
        //cout<<" | "<<group->lastchange->m<<" "<<group->lastchange->n<<endl;//
        //cout<<minway<<" "<<maxnum<<endl;//
    }
    //cout<<1<<endl;//
    if(minway==0){cout<<"true "<<maxnum;}
    else{cout<<"false "<<minway;}
}
//4 4 9
//0 0 b 0
//b 0 2 0
//0 3 b 4
//1 5 0 0
