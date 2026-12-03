#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    if(n%10<=2)
    {
        cout<<n/10*10<<"\n";
    }
    else if(n%10>=3&&n%10<=7)
    {
        cout<<n/10*10+5<<"\n";
    }
    else
    {
        cout<<n/10*10+10<<"\n";
    }

    return 0;
}

#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    cout<<(n+2)/5*5<<"\n";
    return 0;
}