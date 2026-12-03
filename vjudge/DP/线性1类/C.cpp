// #include<bits/stdc++.h>
// using namespace std;
// #define int long long

// void solve()
// {
//     int n;
//     cin>>n;
//     vector<int> num(n);
//     for(int i=-0;i<n;i++)
//     {
//         cin>>num[i];
//     }
//     sort(num.begin(),num.end());
//     vector<int> dp(n+1,0);
//     dp[0]=0;
//     for(int i=1;i<=n;i++)
//     {
//         dp[i]=1+min(dp[],dp[]);
//     }
// }

// signed main()
// {
//     cin.tie(NULL)->sync_with_stdio(false);
//     int t=1;
//     cin>>t;
//     while(t--)
//     {
//         solve();
//     }
// }
// #include<bits/stdc++.h>
// using namespace std;
// #define int long long

// const int INF=1e18;

// void solve()
// {
//     int n,maxnum=-INF,minnum=INF;
//     cin>>n;
//     for(int i=0;i<n;i++)
//     {
//         int num;
//         cin>>num;
//         maxnum=max(maxnum,num);
//         minnum=min(minnum,num);
//     }
//     vector<int> ans;
//     while(maxnum!=minnum)
//     {
//         maxnum=(maxnum+minnum)>>1;
//         ans.push_back(minnum);
//     }
//     cout<<ans.size()<<"\n";
//     if(ans.size()<=n)
//     {
//         bool out=false;
//         for(int i:ans)
//         {
//             out=true;
//             cout<<i<<" ";
//         }
//         if(out)
//         cout<<"\n";
//     }

// }

// signed main()
// {
//     cin.tie(NULL)->sync_with_stdio(false);
//     int t=1;
//     cin>>t;
//     while(t--)
//     {
//         solve();
//     }
// }