/*【交互题的反馈内容即使没用到也要进行读取】*/

#include <bits/stdc++.h>

#define debug(x) std::cout << #x << " === " << x << "\n";

using ll = long long;



void solve() {
    int n;
    std::cin >> n;

/*
    std::cout << "digit" << std::endl;//1
    std::cout << "digit" << std::endl;//2
    std::cout << "digit" << std::endl;//3

    std::cout << "add -4" << std::endl;//4

    char flag;

    std::cin >> flag;
    if (flag == '1') {//56789 ~ 12345
        std::cout << "add -2" << std::endl;//5
        char fflag;
        std::cin >> fflag;
        if (fflag == '1') {//345 ~ 123
            std::cout << "add -1" << std::endl;//6
            char ffflag;
            std::cin >> ffflag;
            if (ffflag == '1') {//23 ~ 12

                if () {
                    
                }
            }
        }
    }
*/

    //用 3 次 S 算子将范围化归压制到1~9固然舒服，
    //但可惜会导致后续二分步骤数不够用
    //遂考虑S两次（因为对于二分来说，9和16实在太接近了）

    std::cout << "digit" << std::endl;//1

    std::cout << "digit" << std::endl;//2

    std::cout << "add -8" << std::endl;//3

    //char f;
    //std::cin >> f;
    /*
    if (f == '1') {//9 ~ 16 -> 1 ~ 8
        
    } else {//1~8

    }
    */
    /*
    忽然发现，
    对于这些分支，我们不必做任何区别操作，他们是殊途同归的
    系统的反馈也不重要（至少在本题不重要？）
    */

    

    //to 1~4
    std::cout << "add -4" << std::endl;//4
    //to 1~2
    std::cout << "add -2" << std::endl;//5
    //to 1
    std::cout << "add -1" << std::endl;//6

    //最后一击
    std::cout << "mul " << n << std::endl;//7

    //upd: 忘打感叹号了
    std::cout << "!" << std::endl;
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}

//这段代码并不能ac

//交互题，我们建议，除了清空缓冲区以外，还应读取系统的反馈

//如下的代码是ac的
/*
#include <bits/stdc++.h>
 
#define debug(x) std::cout << #x << " === " << x << "\n";
 
using ll = long long;
 
 
 
void solve() {
    int n;
    std::cin >> n;
 
    int tp;
 
    std::cout << "digit" << std::endl;//1
    std::cin >> tp;
    std::cout << "digit" << std::endl;//2
    std::cin >> tp;
    std::cout << "add -8" << std::endl;//3
    std::cin >> tp;

    std::cout << "add -4" << std::endl;//4
    std::cin >> tp;
    std::cout << "add -2" << std::endl;//5
    std::cin >> tp;
    std::cout << "add -1" << std::endl;//6
    std::cin >> tp;

    std::cout << "mul " << n << std::endl;//7
    std::cin >> tp;

    std::cout << "!" << std::endl;
    std::cin >> tp;
    
    assert(tp == 1);
}
 
 
 
int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
 
    int t = 1;
    std::cin >> t;
 
    while (t--) {
        solve();
    }
    
    return 0;
}

*/

/*
如下的也是ac的，这意味着assert宏并不必要
#include <bits/stdc++.h>
 
#define debug(x) std::cout << #x << " === " << x << "\n";
 
using ll = long long;
 
 
 
void solve() {
    int n;
    std::cin >> n;
 
    int tp;
 
    std::cout << "digit" << std::endl;//1
    std::cin >> tp;
    std::cout << "digit" << std::endl;//2
    std::cin >> tp;
    std::cout << "add -8" << std::endl;//3
    std::cin >> tp;

    std::cout << "add -4" << std::endl;//4
    std::cin >> tp;
    std::cout << "add -2" << std::endl;//5
    std::cin >> tp;
    std::cout << "add -1" << std::endl;//6
    std::cin >> tp;

    std::cout << "mul " << n << std::endl;//7
    std::cin >> tp;

    std::cout << "!" << std::endl;
    std::cin >> tp;
}
 
 
 
int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
 
    int t = 1;
    std::cin >> t;
 
    while (t--) {
        solve();
    }
    
    return 0;
}
*/