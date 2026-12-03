#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    int num[105]={0};
    bool used[105]={false};
    for(int i=0;i<n;i++)
    {
        int temp;
        cin>>temp;
        num[temp-1]++;
        used[temp-1]=true;
    }
    bool q1=true,q2=true;
    for(int i=0;i<m;i++)
    {
        if(num[i]>1)
        q1=false;
        if(used[i]==false)
        q2=false;
    }
    if(q1)
    cout<<"Yes"<<"\n";
    else
    cout<<"No"<<"\n";
    if(q2)
    cout<<"Yes"<<"\n";
    else
    cout<<"No"<<"\n";
    return 0;
}