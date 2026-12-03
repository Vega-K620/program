#include<iostream>
#include<string>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    string s;
    getline(cin, s);
    int len = s.length();
    string s1 = ""; 
    for(int i = 0; i < len - 1; i++)
    {
        char a = s[i];
        char b = s[i+1];
        char k = a + b; 
        s1.push_back(k);
    }
    char a_last = s[len-1];
    char b_first = s[0];
    char k_final = a_last + b_first;
    s1.push_back(k_final);
    cout << s1 << endl;
    return 0;
}
