#include <bits/stdc++.h>

#define ll long long

bool checkSubSub(const std::string& str, const std::string& sub1, const std::string& sub2) {
    size_t posi1 = str.find(sub1);
    size_t posi2 = str.find(sub2, posi1 + sub1.length());
    if ((posi1 == std::string::npos) || (posi2 == std::string::npos))
    {
        return false;
    }
    return true;
}

/*
使用`std::string`作为参数

1) void func(string str) {...
值传递会创建字符串的副本，函数内部对字符串的修改不会影响原始字符串
这种方式的优点是安全性高，缺点是性能稍差，因为需要复制字符串

2) void func(string& str) {...
引用传递不会创建副本，而是直接操作原始字符串
如果不需要修改，使用`const`引用可以提高效率，如下
    void func(const string& str) {...

上面的checkSubSub函数用于判断字符串中是否先后出现两个特定子串
其中用到std::string的内置方法find，其通过str.(subStr)调用
第二个参数是开始搜索点的索引，可选

这里size_t posi2 = str.find(sub2, posi1 + sub1.length());
第二参数使用posi1 + sub1.length()
即：第一子串返回的（首）索引 + 第一子串的长度
目的在于越过第一子串，查找后面有无第二子串

posi1 == std::string::npos表示未找到
RHS的std::string::npos是一个大数，找不到时被返回

*/

int main()
{
    int t;
    std::cin >> t;

    while (t--)
    {
        int n;
        std::cin >> n;

        std::cin.get();//类似getchar()，读取并丢弃一个字符，通常是换行符

        std::string str;
        std::getline(std::cin, str);//读取一整行字符串

        std::string substr01 = "01";
        std::string substr10 = "10";

        int delta = 0;
        size_t posi_01 = str.find("01", 1);
        size_t posi_01_global = str.find("01");
        size_t posi_10_global = str.find("10");

        //分析讨论能节省2单位cost、1单位cost的结构
        //事实上，一定情形中，第0位（或者叫隐藏位、-1位也行）可看做0
        //优先看能不能节省2单位，再看能不能节省1单位，都不行再置delta为0，某种意义上这是贪心的思想
        if (checkSubSub(str, "01", "01") || checkSubSub(str, "10", "10")) {
            delta = 2;
        } else if ((str[0] == '1') && (posi_01 != std::string::npos)) {
            delta = 2;
        } else if ((str[0] == '1') && (str[n - 1] == '0')) {
            delta = 1;
        } else if ((posi_01_global != std::string::npos) && (str[n - 1] == '0')) {
            delta = 1;
        } else if ((posi_10_global != std::string::npos) && (str[n - 1] == '1')) {
            delta = 1;
        } else {
            delta = 0;
        }

        char flag = str[0];
        int originCost = n;

        if (str[0] == '0') {
            for (int i = 1; i < n; i++)
            {
                if (str[i] != flag)
                {
                    flag = str[i];
                    originCost++;
                }
                
            }
            
        } else if (str[0] == '1') {
            originCost++;
            for (int i = 1; i < n; i++)
            {
                if (str[i] != flag)
                {
                    flag = str[i];
                    originCost++;
                }
                
            }
        }
        
        originCost -= delta;
        printf("%d\n", originCost);
    }
    
    return 0;
}

//赛时有一个样例没过，debug未果
//次日早修改，AC
//总结见注释
