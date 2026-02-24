//交互题（interactive）
/*
流刷新操作（stream flushing）是指将缓冲区中的数据强制输出
确保所有待处理的输出内容都被发送出去，而不是停留在内存缓冲区中
这在交互式问题中非常重要，因为如果不刷新缓冲区，程序可能会因为等待输出完成而卡住

C++可以使用 std::flush 来刷新标准输出流 std::cout
#include <iostream>
#include <iomanip> // 如果需要std::flush

int main() {
    std::cout << "Hello, World!" << std::flush;
    return 0;
}
或者，也可以使用 std::endl ，它会自动（换行并）刷新缓冲区

cppstd::cout << "Hello, World!" << std::endl;
*/

#include <bits/stdc++.h>

#define ll long long

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::string str;
    while (std::getline(std::cin, str))
    {
        std::cout << "NO" << std::endl;
    }
    
    return 0;
}

//AC

/*
or
fflush(stdout) or cout.flush() in C++
*/