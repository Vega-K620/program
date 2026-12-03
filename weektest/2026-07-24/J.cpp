#include<bits/stdc++.h>
using namespace std;
#define int long long

struct book{
    int fenzi,fenmu;
    void yuefen()
    {
        if(fenzi==0)
        {
            fenmu=1;
            return;
        }
        int temp=__gcd(abs(fenzi),abs(fenmu));
        fenzi/=temp;
        fenmu/=temp;
    }
};

book add(book a,book b)
{
    int g=__gcd(a.fenmu,b.fenmu);
    int new_fenmu=(a.fenmu/g)*b.fenmu;
    int new_fenzi=a.fenzi*(b.fenmu/g)+b.fenzi*(a.fenmu/g);
    
    book res={new_fenzi,new_fenmu};
    res.yuefen();
    return res;
}

void solve()
{
    int n,m;
    cin>>n>>m;
    
    vector<book> num1(n),num2(m);
    
    book temp1={0,1};
    for(int i=0;i<n;i++)
    {
        int u,v;
        cin>>u>>v;
        book next={u,v};
        next.yuefen();
        temp1=add(temp1,next);
        num1[i]=temp1;
    }
    
    book temp2={0,1};
    for(int i=0;i<m;i++)
    {
        int u,v;
        cin>>u>>v;
        book next={u,v};
        next.yuefen();
        temp2=add(temp2,next);
        num2[i]=temp2;
    }

    int l=0,r=0,ans=0;
    while(l<n-1&&r<m-1)
    {
        int ans1=num1[l].fenzi*num2[r].fenmu;
        int ans2=num2[r].fenzi*num1[l].fenmu;

        if(ans1==ans2)
        {
            ans++;
            l++;
            r++;
        }
        else if(ans1<ans2)
        {
            l++;
        }
        else
        {
            r++;
        }
    }
    cout<<ans+1<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}