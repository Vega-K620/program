#include<bits/stdc++.h>
using namespace std;
using ll=long long;

struct Group {
    ll x, a;
};

bool compareGroups(const Group& g1, const Group& g2) {
    return g1.x < g2.x;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    ll N, M;
    cin>>N>>M;

    vector<Group> groups(M);
    for(int i=0;i<M;++i)
    cin>>groups[i].x;
    
    ll total_stones=0;
    for(int i=0;i<M;++i)
    {
        cin>>groups[i].a;
        total_stones+=groups[i].a;
    }

    if(total_stones!=N)
    {
        cout<<-1<<"\n";
        return 0;
    }

    sort(groups.begin(),groups.end(),compareGroups);

    ll ans=0;
    ll cur=1;

    for (int i = 0; i < M; ++i)
    {
        if (groups[i].x>cur)
        {
            cout<<-1<<"\n";
            return 0;
        }

        ll num = groups[i].a;
        ll start_pos = cur;
        ll end_pos = cur + num - 1;
        ll target_sum = (start_pos + end_pos) * num / 2;
        ll initial_sum = groups[i].x * num;
        ans += (target_sum - initial_sum);
        cur = end_pos + 1;
    }
    cout<<ans<<endl;
    return 0;
}