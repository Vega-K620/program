#include<bits/stdc++.h>
using namespace std;
#define int long long

struct book{
    int id,intime,token,r;
};
struct cmp1{
    bool operator()(const book &a,const book &b)
    {
        if(a.r!=b.r)
        {
            return a.r>b.r;
        }
        else
        {
            return a.id>b.id;
        }
    }
};
struct cmp2{
    bool operator()(const book &a,const book &b)
    {
        return a.intime>b.intime;
    }
};
void solve()
{
    int q,w,sum=0,cnt=0,cntnum=0;
    cin>>q>>w;

    priority_queue<book,vector<book>,cmp1> sortone;
    priority_queue<book,vector<book>,cmp2> sorttwo;
    map<int,int> deled;
    map<int,book> file;
    int have=0;
    while(q--)
    {
        string str;
        cin>>str;
        if(str=="ADD")
        {
            cntnum++;
            have++;
            book temp;
            temp.intime=have;
            cin>>temp.id>>temp.token>>temp.r;

            sum+=temp.token;
            sortone.push(temp);
            file[temp.id]=temp;
            
            while(sum>w)
            {
                if(!sortone.empty())
                {
                    book temp2=sortone.top();
                    sortone.pop();
                    sum-=temp2.token;
                    temp2.token=(temp2.token+1)/2;
                    sum+=temp2.token;
                    sorttwo.push(temp2);
                    file[temp2.id]=temp2;
                }
                else
                {
                    cntnum--;
                    book temp2=sorttwo.top();
                    sorttwo.pop();
                    sum-=temp2.token;
                    deled[temp2.id]=1;
                }
            }
        }
        else if(str=="ASK")
        {
            int id;
            cin>>id;
            if(file.count(id)==0)
            {
                cout<<-1<<"\n";
            }
            else
            {
                if(deled[id]==0)
                {
                    cout<<file[id].token<<"\n";
                }
                else
                {
                    cout<<-1<<"\n";
                }
            }
        }
        else
        {
            cout<<cntnum<<" "<<sum<<"\n";
        }
    }
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
}