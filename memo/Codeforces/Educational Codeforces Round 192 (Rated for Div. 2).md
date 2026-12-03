# Educational Codeforces Round 192 (Rated for Div. 2)
## A. Bigrams
### https://codeforces.com/contest/2242/problem/A
この問題は配列の中に数量の2は2個以上もしくは数量の3以上があれば、構築できます。
```cpp
void solve()
{
    int k;
    cin>>k;
    vector<int> c(k);    
    int cnt3=0;
    int cnt2=0;

    for(int i=0;i<k;i++)
    {
        cin>>c[i];
        if(c[i]>=3)
        {
            cnt3++;
        }
        if(c[i]>=2)
        {
            cnt2++;
        }
    }

    if(cnt3>0||cnt2>=2)
    {
        cout<<"Yes"<<"\n";
    }
    else
    {
        cout<<"No"<<"\n";
    }
}
```
## B. Predominant Frequency Division
### https://codeforces.com/contest/2242/problem/B
この問題は
```cpp
void solve()
{
    int n;
    cin>>n;
    vector<int> a(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    vector<int> left(n+1,0);
    vector<int> sum(n+1,0);

    for(int i=1;i<=n;i++)
    {
        left[i]=left[i-1]+(a[i]==1?1:-1);
        sum[i]=sum[i-1]+(a[i]<=2?1:-1);
    }

    int mid=1e9;
    bool flag=false;

    for(int k=1;k<n;k++)
    {
        if(k>=2)
        {
            if(sum[k]>=mid)
            {
                flag=true;
                break;
            }
        }

        if(left[k]>=0)
        {
            mid=min(mid,sum[k]);
        }
    }

    if(flag)
    {
        cout<<"Yes\n";
    }
    else
    {
        cout<<"No\n";
    }
}
```
## C. Unstable Elements
### https://codeforces.com/contest/2242/problem/C

```cpp
void solve()
{
    int n,k;
    cin>>n>>k;
    vector<int> a(n);
    vector<int> c;
    
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
        if(i==0||a[i]!=a[i-1])
        {
            c.push_back(1);
        }
        else
        {
            c.back()++;
        }
    }

    sort(c.begin(),c.end());
    
    int m=c.size();

    int sum=0;
    for(int x:c) sum+=x;
    
    int ans=0;
    
    for(int i=0;i<m;i++)
    {
        if(i>0&&c[i]==c[i-1])
        {
            sum-=c[i];
            continue;
        }
        
        int rem=m-i;
        int diff=k-sum;

        if(diff%rem==0)
        {
            int x=diff/rem;
            if(c[i]+x>=1)
            {
                ans++;
            }
        }

        sum-=c[i];
    }
    
    cout<<ans<<"\n";
}
```