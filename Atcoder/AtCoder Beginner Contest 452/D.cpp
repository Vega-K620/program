#include<bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string S,T;
    cin>>S>>T;
    int n=S.size();
    int m=T.size();
    vector<vector<int>> nxt(n+1,vector<int>(26,-1));
    for(int i=n-1;i>=0;--i)
    {
        for(int c=0;c<26;++c)
        {
            nxt[i][c]=nxt[i+1][c];
        }
        nxt[i][S[i]-'a']=i;
    }

    long long total_subsegments=(long long)n*(n+1)/2;
    long long contains_T=0;
    for(int L=0;L<n;++L)
    {
        int curr=L;
        bool possible=true;
        for(int k=0;k<m;++k)
        {
            if(curr>=n||nxt[curr][T[k]-'a']==-1)
            {
                possible=false;
                break;
            }
            curr=nxt[curr][T[k]-'a']+1;
        }
        if(possible)
        {
            contains_T+=(n-(curr-1));
        }
    }
    cout<<total_subsegments-contains_T<<"\n";
    return 0;
}