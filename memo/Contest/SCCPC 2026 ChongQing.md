# SCCPC 2026 ChongQing
这次虽然有惊无险拿到了铜牌，但是依然有许多不足的地方存在。  
这次的题目相对比较简单，所以大家A的题都比较多，我们队伍这次做出来4道题，但是后续后盘之后发现完全能够有能力做出6道至7道题才对。
这次的主要问题出在K题，思路本身没有太大问题，但是由于当时被m题卡了太久，三个人都有一点“红温”导致k题的处理上非常毛躁，出了很多细节上的问题。  
本来就是一道简单的单调栈，但是却做到最后都没解出来，还导致另一道能做的模拟题没有时间去细看。
下次遇到长时间没有干出来的题目时应该及时换题，不要舍不得换题，导致失去能做的题。
B,D,H前三道题问题不是很大，这次都是一次性就ac了几乎都是看完题就已经有思路，这次简单档的题目处理比较可以，希望下一次继续保持。
## M Lowbit OR Lowbit
这道题我们一开始就想到了解法，但是交上去没能ac，后面花了一个半小时去找哪里出现问题，由于陷入了思维定式，一直觉得没有问题，甚至还去怀疑是不是因为多换行导致的错误，排除这个原因又吃一发。
最后是让另一名没有细看这道题的队友看看这道题，直接就发现了问题所在，没有处理重复情况。修改之后就没有问题了，但是又吃了一发re，因为数组没注意开小了，换成map记录就顺利通过了。
这道题反应出我们虽然交流比起之前有了进步，但是还依然有待改进。
## K 街树的影子
这道题就是卡住我们整场比赛的题目。当时由于做m花了太多精力，看这道题的时候已经无法集中太多的注意力。  
一开始看这道题就发现应该用单调栈做，但是写的代码又不是单调栈的代码，都不知道当时在想什么，还没完全理清楚思路就开始写代码了，然后就在错误的代码基础上一直改，当然几乎不可能改出正确答案了。
做题的策略还存在一些问题，才导致这种情况出现。应该对思路进行足够的验证再写。而且做到这道题的时候我们三个人就开始有点三心二意了，没有一起看一道题，这也是问题所在。
### 补题代码
```cpp
#include<bits/stdc++.h>
using namespace std;
#define int long long

struct book{
    int l,r,s;
};

void solve()
{
    int n;
    cin>>n;
    int sum=0;
    vector<int> num(n+1),ans;
    vector<book> stk;
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
    }
    for(int i=n;i>=1;i--)
    {
        if(stk.empty())
        {
            book temp;
            temp.l=i;
            temp.r=i+num[i];
            temp.s=(temp.r-temp.l)*(temp.r-temp.l);
            stk.push_back(temp);
            // cout<<"sum"<<sum<<" "<<"topin"<<stk.back().s<<"\n";
            sum+=temp.s;
            ans.push_back(sum);
        }
        else
        {
            while(!stk.empty())
            {
                if(stk.back().r<=num[i]+i)
                {
                    sum-=stk.back().s;
                    // cout<<"sum"<<sum<<" "<<"topout"<<stk.back().s<<"\n";
                    stk.pop_back();
                }
                else
                {
                    book temp;
                    temp.l=i;
                    temp.r=i+num[i];
                    temp.s=(temp.r-temp.l)*(temp.r-temp.l)-(temp.r-stk.back().l)*(temp.r-stk.back().l);
                    sum+=temp.s;
                    stk.push_back(temp);
                    ans.push_back(sum);
                    // cout<<"sum"<<sum<<" "<<"topoutin"<<stk.back().s<<"\n";
                    break;
                }
            }
            if(stk.empty())
            {
                book temp;
                temp.l=i;
                temp.r=i+num[i];
                temp.s=(temp.r-temp.l)*(temp.r-temp.l);
                stk.push_back(temp);
                sum+=temp.s;
                ans.push_back(sum);
            }
        }
        // cout<<stk.back().s<<"\n";
    }
    for(int i=ans.size()-1;i>=0;i--)
    {
        cout<<ans[i]<<"\n";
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
```
## A 上下文管理器
这道题纯属做题安排问题导致没有做出来。  
当时看到这道题学校一队的已经wa了6发了，就觉得这道题很难做，又看到是道模拟题很烦人直接就跳过了。赛后才发现这是一个愚蠢的决定。
当时K题长时间卡住就应该做做A题模拟。
### 补题代码
```CPP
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
```