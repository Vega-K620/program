#include<bits/stdc++.h>
using namespace std;
using ll=long long;

vector<bool> used(3);
int ans=0;
int cnt[3][7]={0};

void dfs(int temp,int have)
{
    if(temp==3)
    {
        ans+=have;
        return; 
    }
    for(int i=0;i<3;i++)
    {
        if(cnt[temp][i+4]==0)continue;
        if(!used[i])
        {
            used[i]=true;
            dfs(temp+1,have*cnt[temp][i+4]);
            used[i]=false;
        }
    }
    
}
int main()
{
    
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<6;j++)
        {
            int val;
            cin>>val;
            cnt[i][val]++;
        }
    }
    // vector<int> target={4,5,6};
    // long long total=0;

    // do
    // {
    //     total+=(long long)count[0][target[0]]*count[1][target[1]]*count[2][target[2]];
    // }while(next_permutation(target.begin(),target.end()));

    dfs(0,1);

    cout<<fixed<<setprecision(10)<<ans/216.0<<"\n";

    return 0;
}