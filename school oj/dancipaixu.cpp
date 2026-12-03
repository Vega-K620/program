#include <iostream>
#include <string>
#include <algorithm>
#include <cstdio>

using namespace std;
bool cmp(const string& s1, const string& s2) 
{
    return s1 < s2;
}

int main() 
{
    string ch_s[105];
    char read = 0;
    int i = 0;
    while ((read = getchar()) != '\n' && read != EOF) 
    {
        if (read == ' ') 
        {
            if (!ch_s[i].empty()) 
            {
                i++;
            }
            continue;
        }
        ch_s[i].push_back(read);
    }
    int num_words = i + 1;
    if (ch_s[i].empty() && i > 0) 
    {
        num_words = i;
    } 
    else if (ch_s[i].empty() && i == 0) 
    {
        num_words = 0;
    }
    if (num_words == 0) 
    {
        return 0;
    }
    sort(ch_s, ch_s + num_words, cmp);
    cout << ch_s[0] << '\n';
    for (int k = 1; k < num_words; ++k) 
    {
        if (ch_s[k] != ch_s[k - 1]) 
        {
            cout << ch_s[k] << '\n';
        }
    }

    return 0;
}