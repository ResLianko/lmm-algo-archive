#include <iostream>
#include <string>
using namespace std;

/*
这里是队友的代码
*/
/*
本题的构造堪称凶险，三个人卡了好久

Solution.
注意题意是先考虑最小性和回文性，再考虑正确性

有解况有两种形式
一是平凡形式：
    a op b =
    a op b = b op a (op = + or * )
二是一个相当诡异但不得不承认其的确正确的形式：
    0 - 3 =
    0 = 3 - 3 = 0
*/

int main() {
    int T;
    cin >> T;
    while (T--) {
        string s;
        cin >> s;
        int a = s[0] - '0';
        char op = s[1];
        int b = s[2] - '0';
        if ((op == '+' || op == '*') && a != b) {
            cout << "Yes\n";
        } 
        else if(op=='-'&&a==0&&b!=0){
            cout<<"Yes\n";
        }
        else {
            cout << "No\n";
        }
    }
    return 0; 
}