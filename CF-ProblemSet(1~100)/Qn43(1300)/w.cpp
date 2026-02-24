/*
【MEX】，亦即Minimum Excludant，
定义为【集合中未出现的最小非负整数】
譬如
0 1 2 3 ~ 4
0 2 3 5 ~ 1
1 2 3 4 ~ 0

容易注意到如下的引理：
    在集合中加入一个数，MEX必定不减
在明确这一点后，考虑hint

Hint 1
Alice can adapt to Bob's strategy. Try to keep that in mind.

Big Hint 2
Whenever Bob chooses i, and if there are any copies of i left, 
Alice can take i on her next move.

Hint 3
Let f be the frequency array of a. 
You can ignore all f(i)≥2 due to the previous hint. 
Now the answer is some simple casework.

Sol: 
For any i s.t. fi≥2, whenever Bob chooses to remove an occurence of i, 
on the next move Alice simply chooses i herself (if she hasn't already taken i before that). 
Thus, we only focus on fi≤1 now.

The answer is min(first i s.t. f(i)=0, second i s.t. f(i)=1).

Obviously, Alice can't do better than the mex of array (first i s.t. f(i)=0). 
Further, among f(i)=1, Alice can save atmost 1 i after which Bob will remove the smallest f(i)=1 he can find. 
This is optimal for Bob as well because he cannot do better when Alice removes the (first i s.t. f(i)=1) 
on her first move.

（先对a排序（升序））

确切来说，在optimal的条件下
A一定会：不考虑 f(i)>=2 的元素，而是先取第一个 f(i)==1 的数（设若不然，这个数就会被B取走，从而将A的期望序列截断）
然后，B一定会取走第二个f(i)==1的数，从而确乎截断A的理想

于是，我们断言：
    如此产生的目标序列，其MEX，
        或者在（排序后）源序列（a）自行“断开”处产生，即在（排序后）源序列（a）自行产生MEX处产生（realMEX<=aMEX）
        或者在 a 第二个f(i)==1的数处产生（恰是此数）
至此，导出了题解中给出的
    The answer is 
        min(first i s.t. f(i)=0, second i s.t. f(i)=1).

可以coding了
*/

#include <bits/stdc++.h>

#define ll long long

void solve() {
    int n;
    std::cin >> n;
    
    std::vector<int> a(n);

    for (int i = 0; i < n; i++)
    {
        std::cin >> a[i];
    }

    //std::sort(a, a + n);

    /* 要刻画每个数组元素的频率，同时保持有序 */
    /* 考虑map（自动升序） */
    std::map<int, int> f;
    for (int i : a)//习惯用增强型for循环（范围for循环），节省时间
    {
        f[i]++;
        /*
        这里i不是索引，就是a的元素，作 map f 的键，保持升序
        f[i]++，这个语法很简洁，不存在就创建键值对，值置为1，已存在就值++
        */
    }
    
    /*
    考虑到std::map自动基于【键】排序，而非保序
    上面的std::sort(a, a + n);恐怕是多余的，注释掉
    */

    /*
    这里没用到，但是复习一下：
        map的遍历仍然可以使用简洁的增强for循环语法
        for (const auto& pair : mapName) {
            【循环体】
            其中pair.first和pair.second分别访问键和值
        }
    */

    /*
    .contains()方法，判断map是否包含某个键
    我的环境似乎不支持，考虑用.find()方法
    */

    //或者在（排序后）源序列（a）自行产生MEX处产生（realMEX<=aMEX）
    //或者在 a 第二个f(i)==1的数处产生（恰是此数）

    int ans;
    int cnt = 0;

    for (int i = 0; ; i++)
    {
        if (f.find(i) == f.end())
        {
            ans = i;
            std::cout << ans << "\n";
            return;
        }

        //没找到立刻return，只有找到了（有这个键）才执行以下
        if (f[i] == 1)
        {
            cnt++;
            if (cnt == 2)
            {
                ans = i;
                std::cout << ans << "\n";
                return;
            }
            
        }
        
    }

    //很自然，先找到的必然更小，就不必手动取小了
    



}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--)
    {
        solve();
    }
    
    return 0;
}

//3 4 0 0 1 1 4 0 1 2  3 2 1 1