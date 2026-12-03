// #include<iostream>
// #include<string>
// using namespace std;
// bool checkch(int left,int right,string check,string temp)
// {
//     int temp_len=right-left-1;
//     for(int j=0;j<temp_len;j++)
//     {
//         if(temp[j]!=check[left+j+1]&&temp[j]!=check[left+j+1]+('a'-'A')&&temp[j]!=check[left+j+1]+('A'-'a'))
//         return 0;
//     }
//     return 1;
// }
// int main()
// {
//     ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
//     string temp,check;
//     getline(cin,temp);
//     getline(cin,check);

//     int temp_len=temp.length(),check_len=check.length();
//     int leftspace=-1,rightspace=-1;
//     int flag=0,space=0;

//     for(int i=0;i<check_len;i++)
//     {
//         if(check[i]==' ')
//         {
//             leftspace=rightspace;
//             rightspace=i;
//             if(rightspace-leftspace-1==temp_len)
//             {
//                 if(checkch(leftspace,rightspace,check,temp))
//                 {
//                     flag++;
//                     if(flag==1)
//                     {
//                         space=leftspace+1;
//                     }
//                 }
//             }
//         }
//     }
//     if(flag!=0)
//     cout<<flag<<" "<<space;
//     else
//     cout<<-1;
// }
#include <iostream>
#include <string>
#include <vector>
#include <algorithm> // 包含 transform 函数

using namespace std;

/**
 * @brief 将字符串转换为小写。
 * @param s 要转换的字符串。
 */
void to_lower_case(string& s) {
    // // 使用 std::transform 和 ::tolower 函数将字符串全部转换为小写
    // std::transform(s.begin(), s.end(), s.begin(),
    //                [](unsigned char c){ return std::tolower(c); });
    int len=s.length();
    for(int i=0;i<len;i++)
    {
        if(s[i]>='A'&&s[i]<='Z')
        s[i]-='A'-'a';
    }
}

/**
 * @brief 计算 KMP 算法的 next 数组（LPS 数组）。
 * @param p 模式串（temp）。
 * @return next 数组。
 */
vector<int> compute_next_array(const string& p) {
    int m = p.length();
    // next[i] 表示 p[0...i] 最长的相等的真前缀和真后缀的长度
    vector<int> next(m, 0); 
    int len = 0; // len 是上一个最长公共前后缀的长度
    int i = 1;
    
    while (i < m) {
        if (p[i] == p[len]) {
            len++;
            next[i] = len;
            i++;
        } else {
            if (len != 0) {
                // 回溯到更短的公共前后缀的长度
                len = next[len - 1]; 
            } else {
                // len 归零，next[i] 保持 0
                next[i] = 0;
                i++;
            }
        }
    }
    return next;
}

/**
 * @brief 使用 KMP 算法查找独立单词，不区分大小写。
 * @param text 文本串（check）。
 * @param pattern 模式串（temp）。
 * @param count 引用，用于存储匹配次数。
 * @param first_pos 引用，用于存储第一次匹配的起始索引。
 */
void kmp_find_words(const string& text, const string& pattern, int& count, int& first_pos) {
    if (pattern.empty() || text.empty() || pattern.length() > text.length()) {
        count = 0;
        first_pos = -1;
        return;
    }
    
    // 1. KMP 核心：计算 next 数组
    vector<int> next = compute_next_array(pattern);
    
    int n = text.length();
    int m = pattern.length();
    int i = 0; // text 的当前索引
    int j = 0; // pattern 的当前索引
    
    count = 0;
    first_pos = -1;
    
    // 2. KMP 匹配过程
    while (i < n) {
        if (pattern[j] == text[i]) {
            i++;
            j++;
        }
        
        if (j == m) {
            // 3. 匹配成功！ (pattern 匹配到 text[i-m ... i-1])
            int match_start_index = i - m;
            
            // 4. 适配独立单词要求：检查匹配位置的前后字符
            bool is_word_boundary_left = (match_start_index == 0) || (text[match_start_index - 1] == ' ');
            bool is_word_boundary_right = (i == n) || (text[i] == ' ');
            
            if (is_word_boundary_left && is_word_boundary_right) {
                count++;
                if (first_pos == -1) {
                    first_pos = match_start_index;
                }
            }
            
            // 继续查找下一个匹配
            j = next[j - 1]; 
        } else if (i < n && pattern[j] != text[i]) {
            if (j != 0) {
                j = next[j - 1];
            } else {
                i++;
            }
        }
    }
}

int main() {
    // 速度优化：解除 C++ 标准流与 C 标准流的同步，并禁用缓冲区
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    string temp, check;
    getline(cin, temp);
    getline(cin, check);

    // 1. 预处理：统一转换为小写，实现大小写不敏感匹配
    to_lower_case(temp);
    to_lower_case(check);

    int flag = 0; // 匹配次数
    int space = -1; // 第一次匹配的起始位置

    kmp_find_words(check, temp, flag, space);

    if (flag != 0) {
        cout << flag << " " << space;
    } else {
        cout << -1;
    }

    return 0;
}