/*
We will act greedily: we will make an array 【prev】 consisting of 26 elements, 
in which we will mark prev[i]=true if the letter is already encountered in the string, 
and prev[i]=false otherwise. 
In the variable m 
we will store the length of the even string that can be obtained from s. 
We will go through the string by executing the following algorithm:

if prev[i]=false, 
    mark prev[i]=true.
if prev[i]=true, 
    then we already have a pair of repeating characters to add to an even string — add 2 to the number m
    and clear the array used.
    【这里是要清空整个prev（或者说用过的，used，而不是只清空当前字符对应的）】
Clearing prev is necessary because 
    both characters that will make up the next pair must be in the s string after the current character. 
    In other words, if the last character in the current pair was s_t, 
    then the first character in the new pair can be s_k, where t<k<n.

Then we calculate the answer as n−m.
*/

#include <bits/stdc++.h>

#define ll long long

void solve() {
    std::string s;
    std::cin >> s;//注意，未必要getline
    int m = 0;
    int n = s.size();//size_t是无符号的，题解代码使用(int)予以转换，这里其实不太必要

    std::vector<bool> prev(26, false);
    for (char i : s)
    {
        if (prev[i - 'a']) {
            m += 2;
            for (int j = 0; j <= 26; j++)//不好确定哪些用过了，而26值又较小，所以不妨全部清空
            {
                prev[j] = false;//upd: prev[j] = false; not prev[j - 'a'] = false;
            }
        } else {
            prev[i - 'a'] = true;
        }
        
    }

    std::cout << (n - m) << "\n";

}

//困难的是要能注意到要这样贪心，并看出它是严格正确的，否则就无从下手

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--)
    {
        solve();
    }
    
    return 0;
}

//upd: 

    // for 循环 的 循环变量名，第二处和第三处记得改（vsc补全还是不够智能。。。）