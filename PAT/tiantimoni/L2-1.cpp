#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    cin>>num[i];
    vector<char> did(n-1);
    for(int i=0;i<n-1;i++)
    cin>>did[i];
    stack<int> num_s;
    stack<char> did_s;
    for(int i=0;i<n;i++)
    num_s.push(num[i]);
    for(int i=0;i<n-1;i++)
    did_s.push(did[i]);
    while(!did_s.empty())
    {
        int s1,s2;
        char way;
        s1=num_s.top();
        num_s.pop();
        s2=num_s.top();
        num_s.pop();
        way=did_s.top();
        did_s.pop();
        if(way=='+')
        {
            num_s.push(s1+s2);
        }
        else if(way=='-')
        {
            num_s.push(s2-s1);
        }
        else if(way=='*')
        {
            num_s.push(s1*s2);
        }
        else
        {
            if(s1==0)
            {
                cout<<"ERROR: "<<s2<<"/0"<<"\n";
                return 0;
            }
            num_s.push(s2/s1);
        }

    }
    cout<<num_s.top()<<"\n";
    return 0;
}