#include<bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    
    int N;
    cin>>N;
    unordered_set<string> uniqueSticks;
    for(int i=0;i<N;i++)
    {
        string s;
        cin>>s;
        string rev=s;
        reverse(rev.begin(),rev.end());
        string normalized=min(s,rev);
        uniqueSticks.insert(normalized);
    }
    cout<<uniqueSticks.size()<<"\n";
    return 0;
}