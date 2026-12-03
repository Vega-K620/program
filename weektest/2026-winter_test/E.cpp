#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(0);cin.tie(0);
    int t;cin>>t;
    while(t--)
    {
        int l,a,b;cin>>l>>a>>b;
        int max_v=a,cur=a;
        vector<int> v(l,0);//记录访问过的位置
        while(!v[cur])
        {
            v[cur]=1;
            if(cur>max_v)max_v=cur;
            cur=(cur+b)%l;
        }
        cout<<max_v<<"\n";
    }
    return 0;
}