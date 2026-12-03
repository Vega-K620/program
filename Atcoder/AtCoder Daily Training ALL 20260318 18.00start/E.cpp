#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;

    vector<int> rem(m);
    vector<vector<int>> adj(n+1);

    for (int i=0;i<m;i++)
    {
        int k;
        cin>>k;
        rem[i]=k;
        for(int j=0;j<k;j++)
        {
            int a;
            cin>>a;
            adj[a].push_back(i);
        }
    }

    int edible_count=0;
    for(int i=0;i<n;i++)
    {
        int b;
        cin>>b;
        
        for(int dish_idx : adj[b])
        {
            rem[dish_idx]--;
            if(rem[dish_idx]==0)
            {
                edible_count++;
            }
        }
        cout<<edible_count<<"\n";
    }
    return 0;
}