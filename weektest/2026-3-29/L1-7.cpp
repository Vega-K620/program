#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int a,b;
    cin>>a>>b;
    int maxint=0;
    map<int,vector<int>> ans;
    for(int i=a;i<=b;i++)
    {
        if(i<10)
        {
            cout<<0<<"\n";
            continue;
        }
        int copy=i;
        int next=1;
        int len=0;
        while(true)
        {
            next=1;
            // cout<<copy<<" ";
            while(copy!=0)
            {
                next*=copy%10;
                copy/=10;
            }
            copy=next;
            // cout<<next<<"\n";
            len++;
            if(next<10)
            {
                ans[len].push_back(i);
                maxint=max(maxint,len);
                break;
            }
            
        }
    }
    cout<<maxint<<"\n";
    for(int i=0;i<ans[maxint].size();i++)
    {
        cout<<ans[maxint][i]<<(i==ans[maxint].size()-1?"\n":" ");
    }
    return 0;
}