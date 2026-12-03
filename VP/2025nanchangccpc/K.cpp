#include<bits/stdc++.h>
using namespace std;
using ll=long long;

stack<int> mod0,mod1,mod2,mod3;
int cnt0=0,cnt1=0,cnt2=0,cnt3=0;
int sum=0;
void out()
{
    while(!mod0.empty())
    {
        cout<<mod0.top()<<" ";
        mod0.pop();
    }
    while(!mod1.empty()&&!mod3.empty())
    {
        cout<<mod3.top()<<" "<<mod1.top()<<" ";
        mod1.pop();
        mod3.pop();
    }
    if(mod1.empty())
    {
        while(!mod2.empty()&&!mod3.empty())
        {
            cout<<mod3.top()<<" ";
            mod3.pop();
            if(!mod3.empty())
            {
                cout<<mod3.top()<<" ";
                mod3.pop();    
            }
            cout<<mod2.top()<<" ";
            mod2.pop();
        }
        while(!mod3.empty())
        {
            cout<<mod3.top()<<" ";
            mod3.pop();
        }
        while(!mod2.empty())
        {
            cout<<mod2.top()<<" ";
            mod2.pop();
        }
    }
    else
    {
        while(!mod2.empty()&&!mod1.empty())
        {
            cout<<mod2.top()<<" ";
            mod2.pop();
            cout<<mod1.top()<<" ";
            mod1.pop();
            if(!mod1.empty())
            {
                cout<<mod1.top()<<" ";
                mod1.pop();    
            }
        }
        while(!mod2.empty())
        {
            cout<<mod2.top()<<" ";
            mod2.pop();
        }
    }
}

void solve()
{
    int n;
    cin>>n;
    sum=0;
    cnt0=0;
    cnt1=0;
    cnt2=0;
    cnt3=0;
    while(!mod0.empty())
    {
        mod0.pop();
    }
    while(!mod1.empty())
    {
        mod1.pop();
    }
    while(!mod2.empty())
    {
        mod2.pop();
    }
    while(!mod3.empty())
    {
        mod3.pop();
    }
    for(int i=0;i<n;i++)
    {
        int num;
        cin>>num;
        sum+=num;
        if(num%4==0)
        {
            cnt0++;
            mod0.push(i+1);
        }
        else if(num%4==1)
        {
            cnt1++;
            mod1.push(i+1);
        }
        else if(num%4==2)
        {
            cnt2++;
            mod2.push(i+1);
        }
        else if(num%4==3)
        {
            cnt3++;
            mod3.push(i+1);
        }
    }
    //cout<<cnt0<<" "<<cnt1<<" "<<cnt2<<" "<<cnt3<<" "<<"\n";
    if(sum%4!=0)
    {
        cout<<-1<<"\n";
        return;
    }
    if(cnt1>cnt3)
    {
        if((cnt1-cnt3)-cnt2*2>0)
        {
            cout<<-1<<"\n";
        }
        else
        {
            out();
            cout<<"\n";
        }
    }
    else if(cnt1<cnt3)
    {
        if((cnt3-cnt1)-cnt2*2>2)
        {
            cout<<-1<<"\n";
        }
        else
        {
            out();
            cout<<"\n";
        }
    }
    else
    {
        out();
        cout<<"\n";
    }
//    while(!mod0.empty())
//    {
//        cout<<mod0.top()<<" ";
//        mod0.pop();
//    }
//    while(!mod1.empty())
//    {
//        cout<<mod1.top()<<" ";
//        mod1.pop();
//    }
//    while(!mod1.empty())
//    {
//        cout<<mod1.top()<<" ";
//        mod1.pop();
//    }
//    while(!mod1.empty())
//    {
//        cout<<mod1.top()<<" ";
//        mod1.pop();
//    }
//    cout<<"\n";
//    cout<<mod0.size()<<" "<<mod1.size()<<" "<<mod2.size()<<" "<<mod3.size()<<"\n";
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}