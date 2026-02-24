#include <bits/stdc++.h>

#define ll long long

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string str;
    std::getline(std::cin, str);

    int lenOfStr = str.length();

    std::set<char> foundLetters;

    for (int i = 0; i < lenOfStr; i++)
    {
        foundLetters.insert(str[i]);
    }
    
    int cnt = foundLetters.size();

    if (cnt % 2 == 0)
    {
        std::cout << "CHAT WITH HER!";
    } else {
        std::cout << "IGNORE HIM!";
    }
    

    return 0;
}