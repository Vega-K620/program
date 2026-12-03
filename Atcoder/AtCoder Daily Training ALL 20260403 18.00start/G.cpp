#include <bits/stdc++.h>
using namespace std;
void get_prime_factors(int n, set<int>& factors)
{
    for(int i=2;i*i<=n;i++)
    {
        if(n%i==0)
        {
            factors.insert(i);
            while(n%i==0)n/=i;
        }
    }
    if(n>1)factors.insert(n);
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    vector<int> a(n);
    set<int> all_prime_factors;
    for (int i=0;i<n;i++)
    {
        cin>>a[i];
        get_prime_factors(a[i],all_prime_factors);
    }
    vector<bool> is_bad(m+1,false);

    for(int p:all_prime_factors)
    {
        for(int j=p;j<=m;j+=p)
        {
            is_bad[j]=true;
        }
    }
    vector<int> ans;
    for(int i=1;i<=m;i++)
    {
        if(!is_bad[i])
        {
            ans.push_back(i);
        }
    }
    cout<<ans.size()<<"\n";
    for(int x:ans)
    {
        cout<<x<<"\n";
    }
    return 0;
}
