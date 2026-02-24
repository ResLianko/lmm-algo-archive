#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

/*
让我们先回忆一下经典的 Nim 博弈：

    通过对石子总量 M = Sig a_i (== k) 执行第二数学归纳法（强归纳法），
    容易证明（证明从略）：
        异或和 S := XOR{i = 1 ~ n} a_i ,
            S != 0 ~ 必胜态 （S == 1, 2, 3, ...）
            S == 0 ~ 必败态
    并且由证明过程不难看出，必胜态时的玩家应当取
        ai, 使得 ai⊕S<ai, 我们证明过这样的ai总存在

            确切来说，因为 S 非零，存在 S 的最高位 d
            于是必然存在 d 位为 1 的 ai

            对于高于d的位，S为0，于是ai'与ai相同
            对于d位，ai与S均为1，于是ai'为零
            至此，可见ai'<ai，可以执行合法的取石子行为
            并使 S' 变为 0，证明从略
    

不过此题作为 Nim 的变体并没用到这套理论

区别在于，每一手，并非由自己选择所取堆，而是由对手指定

考虑：
    让我们证明，
        如果Bob为Alice选择了一堆多于1个石子的石子堆 i，
        那么Bob会输
    
    考虑剔除了这堆石子的游戏状态 S
    若 S 是必败态，Alice可以移除堆 i 中的所有石子，使Bob进入状态 S
    否则（S必胜），Alice可以移除堆 i 中除一个以外的所有石子，
    并在下一轮中为Bob选择同一个堆 i
    这将迫使Bob使Alice进入必胜态 S

因此，玩家在可能的情况下必须为对手选择只有1个石子的堆

    这意味着，起手之时，Bob必须选择cnt=1的石子堆，否则其立刻输
    若能做到，则化归
    亦即，
    Alice必须选择cnt=1的石子堆
    所以，
    不妨认为问题一定程度上化归为了只考虑cnt=1的石子堆的经典Nim问题
    不过要讨论是否全1
        若是，化归为经典形式，某人将因为无子可取而输
        若否，某人的对手将因为没有cnt=1的堆可以“指定”而输

下面，由这个关键引理，我们予以实现

可以考虑朴素的奇偶性判定或者上述的异或和结论，
效率起见，这里直接判定奇偶
*/

void solve() {
    ll n;
    std::cin >> n;

    ll cnt1 = 0;

    for (ll i = 0; i < n; i++) {
        ll p;
        std::cin >> p;

        if (p == 1) {
            cnt1++;
        }
    }

    if (cnt1 == n) {
        if (cnt1 % 2 == 0) {
            std::cout << "Bob" << '\n';
        } else {
            std::cout << "Alice" << '\n';
        }
    } else {
        if (cnt1 % 2 != 0) {
            std::cout << "Bob" << '\n';
        } else {
            std::cout << "Alice" << '\n';
        }
    }
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ll tc = 1;
    std::cin >> tc;

    while (tc--) {
        solve();
    }
    
    return 0;
}