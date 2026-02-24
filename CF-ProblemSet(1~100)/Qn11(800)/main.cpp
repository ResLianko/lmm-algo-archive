#include <bits/stdc++.h>

#define ll long long

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n;
    std::cin >> n;

    std::cin.get();

    while (n--)
    {
        std::string str;
        std::getline(std::cin, str);
        int len = str.length();

        if (len <= 10)
        {
            std::cout << str << std::endl;
        } else {
            std::cout << str[0] << (len - 2) << str[len - 1] << std::endl;
        }
        
    }
    
    
    

    return 0;
}