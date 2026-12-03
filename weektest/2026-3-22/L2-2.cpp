#include<bits/stdc++.h>
using namespace std;
using ll=long long;

struct sl{
    string name;
    int val;
    int id;
    int ans=0;
};
struct rm{
    int free;
};
struct cmp{
    bool operator()(sl* a,sl* b)//大根判断重载
    {
        if(a->val!=b->val)return a->val<b->val;
        return a->id>b->id;
    }
};

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,c;
    cin>>n>>c;
    vector<sl> school(n);
    priority_queue<sl*,vector<sl*>,cmp> pq;
    for(int i=0;i<n;i++)
    {
        cin>>school[i].name>>school[i].val;
        school[i].id=i;
        pq.push(&school[i]);
    }
    vector<rm> room;
    while(!pq.empty())
    {
        sl* s=pq.top();
        pq.pop();
        if(s->val<=0)break;
        if(s->val>=c)
        {
            s->val-=c;
            s->ans++;
            rm temp;
            temp.free=0;
            room.push_back(temp);
            if(s->val>0)pq.push(s);
        }
        else
        {
            int found=-1;
            for(int j=0;j<(int)room.size();j++)
            {
                if(room[j].free>=s->val)
                {
                    found=j;
                    break;
                }
            }
            if(found!=-1)
            {
                room[found].free-=s->val;
            }
            else
            {
                rm temp;
                temp.free=c-s->val;
                room.push_back(temp);
            }
            s->val=0;
            s->ans++;
        }
    }
    for(int i=0;i<n;i++)
    {
        cout<<school[i].name<<' '<<school[i].ans<<"\n";
    }
    cout<<room.size()<<"\n";
    return 0;
}