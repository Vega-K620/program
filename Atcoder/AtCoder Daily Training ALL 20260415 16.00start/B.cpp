#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<string> room(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>room[i];
    }
    int a;
    string b;
    cin>>a>>b;
    if(room[a]==b)
    cout<<"Yes"<<"\n";
    else
    cout<<"No"<<"\n";
    return 0;
}