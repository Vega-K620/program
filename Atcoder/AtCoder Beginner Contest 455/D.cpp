#include<bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);

    int N,Q;
    cin>>N>>Q;

    vector<int> up(N+1,0);
    vector<int> down(N+1,0);

    for(int i=0;i<Q;i++)
    {
        int c,p;
        cin>>c>>p;
        if(down[c]!=0)
        {
            up[down[c]]=0; 
        }
        down[c]=p;
        up[p]=c;
    }

    vector<int> ans(N+1,0);
    
    for(int i=1;i<=N;i++)
    {
        if(down[i]==0)
        {
            int count=0;
            int curr=i;
            while(curr!=0)
            {
                count++;
                curr=up[curr];
            }
            ans[i]=count;
        }
    }

    for(int i=1;i<=N;i++)
    {
        cout<<ans[i]<<(i==N?"\n":" ");
    }

    return 0;
}