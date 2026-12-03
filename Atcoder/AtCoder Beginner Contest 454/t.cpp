#include<bits/stdc++.h>
using namespace std;

struct Kanja{//病人
    int arrive_time;
    int appoint_num;
    string id;
    int age;
};
bool _cmp(const Kanja& a,const Kanja& b)
{
    return a.arrive_time<b.arrive_time;
}
struct cmp{//仿函数重载优先队列比较逻辑
    bool operator()(const Kanja& a,const Kanja& b)
    {
        return a.appoint_num>b.appoint_num;
    }
};



int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    //输入
    int n;
    cin>>n;
    map<int, Kanja> yuyaku_map;
    vector<Kanja> shuryu_input(n);
    for(int i=0;i<n;i++)
    {
        cin>>shuryu_input[i].arrive_time>>shuryu_input[i].appoint_num>>shuryu_input[i].id>>shuryu_input[i].age;
        yuyaku_map[shuryu_input[i].appoint_num]=shuryu_input[i];
    }
    sort(shuryu_input.begin(),shuryu_input.end(),_cmp);
    priority_queue<Kanja,vector<Kanja>,cmp> rounin_pq;
    priority_queue<Kanja,vector<Kanja>,cmp> zenbu_pq;
    map<string, bool> honto_ni_done;
///////////////////////////////////////////////////////
    int treated_count=0;
    int ishi_jikan=1;
    int nyuryu_idx=0;
    while(treated_count<n)
    {
        while(nyuryu_idx<n&&shuryu_input[nyuryu_idx].arrive_time<=ishi_jikan)
        {
            Kanja& p=shuryu_input[nyuryu_idx];
            zenbu_pq.push(p);
    
            if(p.age>=80)
            rounin_pq.push(p);

            nyuryu_idx++;
        }
//////////////////////////////////////////////////////////
        Kanja target;
        bool junbi_ok=false;
        //本人>老人>全员
        if(yuyaku_map.count(ishi_jikan))
        {
            Kanja p=yuyaku_map[ishi_jikan];
            if(p.arrive_time<=ishi_jikan&&!honto_ni_done[p.id])
            {
                target=p;
                junbi_ok=true;
            }
        }
        if(!junbi_ok)
        {
            while(!rounin_pq.empty())
            {
                Kanja top=rounin_pq.top();
                rounin_pq.pop();
                if(!honto_ni_done[top.id])
                {
                    target=top;
                    junbi_ok=true;
                    break;
                }
            }
        }
        if(!junbi_ok)
        {
            while(!zenbu_pq.empty())
            {
                Kanja top=zenbu_pq.top();
                zenbu_pq.pop();
                if(!honto_ni_done[top.id])
                {
                    target=top;
                    junbi_ok=true;
                    break;
                }
            }
        }
        if(junbi_ok)
        {
            cout<<ishi_jikan<<" "<<target.id<<"\n";
            honto_ni_done[target.id]=true;
            treated_count++;
            ishi_jikan++;
        }
        else
        {
            if(nyuryu_idx<n)
            {
                ishi_jikan=max(ishi_jikan+1,shuryu_input[nyuryu_idx].arrive_time);
            }
            else
            {
                ishi_jikan++;
            }
        }
    }
    return 0;
}