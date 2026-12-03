#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,a;
    cin>>n>>a;
    queue<int> que;
    for(int i=0;i<n;i++)
    {
        int temp;
        cin>>temp;
        que.push(temp);
    }
    ll time=0;
    for(int i=0;i<n;i++)
    {
        if(time>que.front())
        {
            cout<<time+a<<"\n";
            time+=a;
            if(!que.empty())
            que.pop();
        }
        else
        {
            cout<<que.front()+a<<"\n";
            time=que.front()+a;
            if(!que.empty())
            que.pop();
        }
    }
    return 0;
}