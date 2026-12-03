// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     cin.tie(NULL)->sync_with_stdio(false);
//     int a,b,n;
//     queue<int> ans;
//     queue<int> temp;
//     cin>>a>>b>>n;
//     ans.push(a);ans.push(b);
//     temp.push(a);temp.push(b);
//     while(ans.size()<n)
//     {
//         int piv=temp.front();
//         temp.pop();
//         piv*=temp.front();
//         stack<int> memo;
//         while(piv>0)
//         {
//             memo.push(piv%10);
//             piv/=10;
//         }
//         while(!memo.empty())
//         {
//             ans.push(memo.top());
//             temp.push(memo.top());
//             memo.pop();
//         }
//     }
//     for(int i=0;i<n;i++)
//     {
//         cout<<ans.front()<<((i==n-1) ? "\n" : " ");
//         ans.pop();
//     }
//     return 0;
// }

#include<bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int a,b,n;
    queue<int> ans;
    queue<int> temp;
    cin>>a>>b>>n;
    ans.push(a);temp.push(a);
    if(n>1){ans.push(b);temp.push(b);}
    while(ans.size()<n)
    {
        int v1=temp.front();temp.pop();
        int v2=temp.front();
        int piv=v1*v2;
        stack<int> memo;
        if(piv==0) memo.push(0);
        while(piv>0)
        {
            memo.push(piv%10);
            piv/=10;
        }
        while(!memo.empty())
        {
            int d=memo.top();
            memo.pop();
            if(ans.size()<n)
            {
                ans.push(d);
                temp.push(d);
            }
        }
    }
    for(int i=0;i<n;i++)
    {
        cout<<ans.front()<<((i==n-1) ? "" : " ");
        ans.pop();
    }
    cout<<"\n";
    return 0;
}