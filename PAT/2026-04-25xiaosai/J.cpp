#include<bits/stdc++.h>
using namespace std;
using ll=long long;

vector<int> prime;
bool isprime(ll num)
{
    for(int i=2;i<=sqrt(num);i++)
    {
        if(num%i==0)
        return 0;
    }
    return 1;
}
void getnum()
{
    for(int i=2;i<1000;i++)
    {

        if(isprime(i))
        prime.push_back(i);
    }
    return;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    getnum();
    
    int t;
    cin>>t;
    while(t--)
    {
        int num;
        cin>>num;
        
    }
    return 0;
}