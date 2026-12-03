#include<bits/stdc++.h>
using namespace std;

bool cmp(string a,string b)
{
    return a>b;
}

int main()
{
    int t;cin>>t;
    while(t--)
    {
        int n;cin>>n;
        string res="";
        for(int i=0;i<n;i++){
            string s;cin>>s;
            if(i==0)res=s;
            else
            {
                //贪心决策：放前面还是放后面
                if(s+res<res+s)res=s+res;
                else res=res+s;
            }
        }
        cout<<res<<"\n";
    }
}