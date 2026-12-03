#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    double v0;
    double c0;
    cin>>v0>>c0;
    int n;
    cin>>n;
    stack<double> lastv;
    stack<double> lastc;
    for(int i=0;i<n;i++)
    {
        char did;
        cin>>did;
        if(did=='Z')
        {
            if(lastv.empty()&&lastc.empty())
            {
                cout<<(long long)v0<<" "<<fixed<<setprecision(5)<<c0<<"\n";
            }
            else
            {  
                // v0-=lastv;
                // c0=(lastc*v0-lastv*lastc)/(v0-lastv);
                
                v0=lastv.top();
                lastv.pop();
                
                c0=lastc.top();
                lastc.pop();
                cout<<(long long)v0<<" "<<fixed<<setprecision(5)<<c0<<"\n";
            }
            
        }
        else if(did=='P')
        {
            double v;cin>>v;
            double c;cin>>c;
            lastv.push(v0);
            lastc.push(c0);
            c0=(v0*c0+v*c)/(v0+v);
            v0+=v;
            cout<<(long long)v0<<" "<<fixed<<setprecision(5)<<c0<<"\n";
        }
        
    }
    return 0;
}