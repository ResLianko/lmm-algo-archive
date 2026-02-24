#include <bits/stdc++.h>

#define ll long long

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--)
    {
        int n;
        std::cin >> n;

        std::map<ll, int> mapFromDateToStuNum;

        while (n--)
        {
            ll tempDate;
            std::cin >> tempDate;

            mapFromDateToStuNum[tempDate]++;
        }
        
        std::map<ll, int>::iterator daosan = mapFromDateToStuNum.end();
        daosan--;//迭代器的回退不能减等于3，只能3次--
        std::map<ll, int>::iterator daoyi = daosan;
        daosan--; 
        std::map<ll, int>::iterator daoer = daosan;
        daosan--;

        for (std::map<ll, int>::iterator i = mapFromDateToStuNum.begin(); i != mapFromDateToStuNum.end(); i++)
        {

            if ((i->second) >= 4) {
                std::cout << "yes" << std::endl;
                break;
            } else if ((i != daoyi) && (i != daoer) && (((i->first) + 1) == (std::next(i, 1)->first)) && (((std::next(i, 1)->first) + 1) == (std::next(i, 2)->first)) && ((i->second)>=2) && ((std::next(i, 1)->second)>=1) && ((std::next(i, 2)->second)>=2)) {
                std::cout << "yes" << std::endl;
                break;
            } else if ((i != daoyi) && (((i->first) + 1) == (std::next(i, 1)->first)) && ((i->second)>=2) && ((std::next(i, 1)->second)>=2)) {
                std::cout << "yes" << std::endl;
                break;
            } else {
                std::cout << "no" << std::endl;
                break;
            }
        }


        
    }
    

    return 0;
}

//WA
/*
std::next(i, 1)->first
其中，std::next(i, 1)表示迭代器 i 后面的第一个迭代器
->first表示访问这个映射中这个键值对的键，first改为second就是值
*/