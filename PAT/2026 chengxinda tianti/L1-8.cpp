#include<bits/stdc++.h>
using namespace std;
using ll=long long;
struct pe{
    int s;
    vector<int> num;
    ll sum;
    int have;
};
bool cmp(pe a,pe b)
{
    return a.s>b.s;
}
void solve()
{
    int n,m,k;
    cin>>n>>m>>k;
    vector<pe> pel;
    for(int i=0;i<n;i++)
    {
        pe temp;
        cin>>temp.s;
        for(int i=0;i<m;i++)
        {
            int num;
            cin>>num;
            temp.num.push_back(num);
        }
    }

    sort(pel.begin(),pel.end(),cmp);
    for(int i=0;i<n;i++)
    {
        pel[i].sum=0;
        pel[i].have=0;
        for(int j=0;j<m;j++)
        {
            if(pel[i].num[j]!=-1) pel[i].sum+=pel[i].num[j];
            else pel[i].have++;
        }
    }
    for(int i=1;i<n;i++)
    {
        if(pel[i].s==pel[i-1].s)
        {
            if(pel[i].sum!=pel[i-1].sum)
            {
                if(pel[i].sum+pel[i].have*k<pel[i-1].sum)
                {
                    cout<<"No\n";
                    return ;
                }
                else
                {
                    pel[i].sum=pel[i-1].sum+1;
                }
            }
        }
    }
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}