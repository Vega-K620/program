#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    int t;cin>>t;
    while(t--)
    {
        int n;cin>>n;
        set<int> num_s;
        for(int i=0;i<n;i++)
        {
            int num;cin>>num;
            num_s.insert(num);
        }
        int len=num_s.size();
        int maxlen=1;
        int last=-2e9;
        int now=1;
        for(int i:num_s)
        {
            if(last==i-1)
            {   
                now++;
                maxlen=max(now,maxlen);
                last=i;
            }
            
            else
            {
                maxlen=max(now,maxlen);
                now=1;
                last=i;
            }
        }
        cout<<maxlen<<"\n";
    }
    return 0;
}