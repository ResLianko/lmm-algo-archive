//set版

#include <iostream>
#include <string>
#include <set>

int main() {

    //草
    int t;
    std::cin >> t;
    //multiple test cases

    while (t--)
    {
        int n;
        std::cin >> n;
        std::string s[n];//GCC only~
        std::set<std::string> st;
    
        for (int i = 0; i < n; i++) {
            std::cin >> s[i];
            st.insert(s[i]);
        }
    
        for (int i = 0; i < n; i++) {
            bool ok = false;
            for (int j = 1; j < s[i].length(); j++) {
                std::string pref = s[i].substr(0, j);
                std::string suff = s[i].substr(j, s[i].length() - j);
                if (st.find(pref) != st.end() && st.find(suff) != st.end()) {
                    ok = true;
                    break;
                }
            }
            if (ok)
            {
                std::cout << 1;
            } else {
                std::cout << 0;
            }
        }
        std::cout << '\n';
    }
    



    return 0;
}

//set一样能用，甚至时间复杂度和空间复杂度都要好一些