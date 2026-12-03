#include <bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,k;
    string s;
    cin>>n>>k>>s;

    vector<int> state(n,-1);
    for(int i = 0; i < n; i++)
    {
        if(s[i] == 'o')
        {
            state[i] = 1;
            if (i > 0 && s[i-1] == '?') state[i-1] = 0;
            if (i < n-1 && s[i+1]=='?') state[i+1] = 0;
        }
        if(s[i] == '.') state[i] = 0;
    }

    int fixed_o=0;
    for(int i = 0; i < n; i++)
    {
        if(state[i] == 1) fixed_o++;
    }

    vector<pair<int, int>> segments;
    for(int i=0;i<n;i++)
    {
        if(state[i]==-1)
        {
            int j=i;
            while(j<n&&state[j]==-1) j++;
            segments.push_back({i,j-1});
            i=j-1;
        }
    }

    int need=k-fixed_o;

    vector<int> max_o(segments.size());
    int total_max=0;
    for(size_t idx=0;idx<segments.size();idx++)
    {
        auto[l,r]=segments[idx];
        int len=r-l+1;
        max_o[idx]=(len+1)/2;
        total_max += max_o[idx];
    }

    if(total_max==need)
    {
        for(size_t idx=0;idx<segments.size();idx++)
        {
            auto[l,r]=segments[idx];
            int len=r-l+1;
            for(int i=l;i<=r;i++)
            {
                if((i-l)%2==0) state[i]=1;
                else state[i]=0;
            }
        }
    }
    else
    {
        
        for (size_t idx=0;idx<segments.size();idx++)
        {
            auto[l,r]=segments[idx];
            int len=r-l+1;

            bool left_fixed=(l==0)||(state[l-1]==0);
            bool right_fixed=(r==n-1)||(state[r+1]==0);

            if(len%2==1&&left_fixed&&right_fixed)
            {
                for(int i=l;i<=r;i++)
                {
                    if((i-l)%2==0) state[i]=1;
                    else state[i]=0;
                }
            }

        }
    }

    for(int i=0;i<n;i++)
    {
        if(state[i]==1)cout<<'o';
        else if (state[i]==0)cout<<'.';
        else cout<<'?';
    }
    cout<<'\n';
    
    return 0;
}