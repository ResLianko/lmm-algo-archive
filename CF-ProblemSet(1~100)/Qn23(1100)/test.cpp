#include <bits/stdc++.h>

#define ll long long

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    for (int n = 1; n < 50; n++)
    {
        std::cout << (((ll)(pow(10, n))) % 7) << "\n";
    }
    
    return 0;
}

/*
3
2
6
4
5
1
3
2
6
4
5
1
3
2
6
4
5
1
-1
-1
-1
-1
-1
-1
-1
-1
-1
-1
-1
-1
-1
-1
-1
-1
-1
-1
-1
-1
-1
-1
-1
-1
-1
-1
-1
-1
-1
-1
-1
*/