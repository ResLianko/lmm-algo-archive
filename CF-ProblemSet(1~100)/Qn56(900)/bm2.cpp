/*
#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

void solve() {
    std::string s;
    std::cin >> s;

    int n = s.size();

    int cnta = 0, cntb = 0, cntc = 0;
    for (int i = 0; i < n; i++)
    {
        switch (s[i]) {
        case 'A':
            cnta++;
            break;
        case 'B':
            cntb++;
            break;
        case 'C':
            cntc++;
            break;
        }
    }

    if (s[0] == s[n - 1]) {
        std::cout << "NO\n";
        return;
    }

    if (n == 2) {
        std::cout << "YES\n";
        return;
    }

    if ((cnta == 0 && cntb == cntc) || (cntb == 0 && cnta == cntc) || (cntc == 0 && cntb == cnta)) {
        std::cout << "YES\n";
        return;
    }
    
    int p[3] = {cnta, cntb, cntc};
    std::sort(p, p + 3);
    if (p[0] + p[1] != p[2]) {
        std::cout << "NO\n";
        return;
    }



    char chmax;
    if (cnta > cntb && cnta > cntc) {
        chmax = 'A';
    } else if (cntb > cnta && cntb > cntc) {
        chmax = 'B';
    } else {
        chmax = 'C';
    }



    if (s[0] != chmax && s[n - 1] != chmax) {
        std::cout << "NO\n";
        return;
    }

    std::cout << "YES\n";

}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}
*/

/*
#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

void solve() {
    std::string s;
    std::cin >> s;

    int n = s.size();

    int cnta = 0, cntb = 0, cntc = 0;
    for (int i = 0; i < n; i++) {
        switch (s[i]) {
        case 'A':
            cnta++;
            break;
        case 'B':
            cntb++;
            break;
        case 'C':
            cntc++;
            break;
        }
    }

    if (s[0] == s[n - 1]) {
        std::cout << "NO\n";
        return;
    }

    if (cnta + cntb != cntc && cnta + cntc != cntb && cntb + cntc != cnta) {
        std::cout << "NO\n";
        return;
    }

    int open = 0, close = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == s[0]) {
            open++;
        } else {
            close++;
        }
        if (close > open) {
            std::cout << "NO\n";
            return;
        }
    }

    std::cout << "YES\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
*/

/*
Sol.
There are two key observations.

First, a regular bracket sequence always starts with an opening bracket and ends with a closing one. 
Thus, the first letter of a corresponds to an opening bracket and the last letter corresponds to a closing bracket. 
If they are the same, then the answer is "NO".

Second, a regular bracket sequence has exactly n/2 opening and n/2 closing brackets. 
Thus, we can check if the counts of the remaining letter and the first letter of the string 
or the remaining letter and the last letter of the string make it n/2 in total. 
If neither of them do, then the answer is "NO". 
If both do, then that means that there are 0 occurrences of the remaining letter, so it doesn't matter what bracket it is assigned to.

Finally, after the assignment is complete, check if the resulting string is a regular bracket sequence. 
For that you have to check if on any prefix the number of opening brackets is greater or equal to the number of closing brackets. 
And also if the total number of opening and closing brackets is the same.

Overall complexity: O(n) per testcase.
*/

/*
这么看来，ver1只有一个问题，就是误以为左右括号数量相等且首尾括号不同类是充分的
实则不然

【
    For that you have to check if on any prefix the number of opening brackets is greater or equal to the number of closing brackets. 
 】

譬如
(()))((())

或，更显见地
())(()

下面来实现

*/

#include <bits/stdc++.h>

#define ll long long
#define debug(x) std::cout << #x << " === " << x << "\n";

void solve() {
    std::string s;
    std::cin >> s;

    int n = s.size();

    int cnta = 0, cntb = 0, cntc = 0;
    for (int i = 0; i < n; i++)
    {
        switch (s[i]) {
        case 'A':
            cnta++;
            break;
        case 'B':
            cntb++;
            break;
        case 'C':
            cntc++;
            break;
        }
    }

    if (s[0] == s[n - 1]) {
        std::cout << "NO\n";
        return;
    }

    if (n == 2) {
        std::cout << "YES\n";
        return;
    }

    if ((cnta == 0 && cntb == cntc) || (cntb == 0 && cnta == cntc) || (cntc == 0 && cntb == cnta)) {
        //核心判别代码块==========！！！
        int open = 0, close = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == s[0]) {
                open++;
            } else {
                close++;
            }
            if (close > open) {
                std::cout << "NO\n";
                return;
            }
        }
        //核心判别代码块==========！！！
        std::cout << "YES\n";
        return;
    }
    
    if ((cnta == 0 && cntb != cntc) || (cntb == 0 && cnta != cntc) || (cntc == 0 && cntb != cnta)) {
        std::cout << "NO\n";
        return;
    }

    int p[3] = {cnta, cntb, cntc};
    std::sort(p, p + 3);

    if (p[0] + p[1] != p[2]) {
        std::cout << "NO\n";
        return;
    }



    char chmax;
    if (cnta > cntb && cnta > cntc) {
        chmax = 'A';
    } else if (cntb > cnta && cntb > cntc) {
        chmax = 'B';
    } else {
        chmax = 'C';
    }



    if (s[0] != chmax && s[n - 1] != chmax) {
        std::cout << "NO\n";
        return;
    }

    if (chmax == s[0]) {
        int open = 0, close = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == s[0]) {
                open++;
            } else {
                close++;
            }
            if (close > open) {
                std::cout << "NO\n";
                return;
            }
        }
    } else if (chmax == s[n - 1]) {
        int open = 0, close = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] != s[n - 1]) {
                open++;
            } else {
                close++;
            }
            if (close > open) {
                std::cout << "NO\n";
                return;
            }
        }
    }



    std::cout << "YES\n";
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}

//WA