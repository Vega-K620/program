#include<bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,q;
    cin>>n>>q;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    cin>>num[i];
    while(q--)
    {
        int k;
        cin>>k;
        vector<bool> check(n,true);
        vector<int> num_k(k);
        for(int i=0;i<k;i++)
        {
            cin>>num_k[i];
            check[num_k[i]-1]=false;
        }

        int ans=INT_MAX;
        for(int i=0;i<n;i++)
        {
            if(check[i])
            {
                ans=min(ans,num[i]);
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}


struct Ball{
    int val;
    int id;
};

bool cmp(const Ball& a, const Ball& b)
{
    return a.val < b.val;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,q;
    cin>>n>>q;
    vector<Ball> all_balls(n);
    for (int i=0;i<n;i++)
    {
        cin>>all_balls[i].val;
        all_balls[i].id=i+1;
    }

    sort(all_balls.begin(),all_balls.end(),cmp);

    int limit=min(n,6); 
    vector<Ball> candidates;
    for(int i=0;i<limit;i++)
    {
        candidates.push_back(all_balls[i]);
    }

    while(q--)
    {
        int k;
        cin>>k;
        vector<int> removed(k);
        for(int i=0;i<k;i++)
        cin>>removed[i];

        for(auto& candy:candidates)
        {
            bool is_removed=false;
            for(int r:removed)
            {
                if(candy.id==r)
                {
                    is_removed=true;
                    break;
                }
            }
            if(!is_removed)
            {
                cout<<candy.val<<"\n";
                break;
            }
        }
    }

    return 0;
}