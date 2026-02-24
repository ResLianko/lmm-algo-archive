/*
本提交用于测试文件读写是否work
*/

/*

#include <bits/stdc++.h>

#define debug(x) { std::cout << #x << " === " << x << "\n"; }

using ll = long long;

struct Cow {
    // ll p;
    // ll a;
    // ll t;
    ll id;//小者先
    ll a;
    ll dt;
};

// struct CmpByA {
//     bool operator()(Cow& f, Cow& g) {
//         return f.p < g.p;
//     }
// };

bool cmpA(const Cow& f, const Cow& g) {
    if (f.a == g.a) {
        return f.id < g.id;
    }
    return f.a < g.a;
}

struct CmpP {
    bool operator()(const Cow& f, const Cow& g) {
        return f.id > g.id;
    }
}

void solve() {
    std::ifstream fin("convention2.in");
    std::ofstream fout("convention2.out");

    //fout << "test";

    ll n;
    fin >> n;

    std::vector<Cow> cs(n);
    for (ll i = 0; i < n; i++) {
        fin >> cs[i].a >> cs[i].dt;
        cs[i].id = i + 1;
    }

    std::sort(cs.begin(), cs.end(), cmpA);

    std::priority_queue<Cow, std::vector<Cow>, CmpP> wt;

    // std::vector<Cow> v;

    // for (ll p = n; p >= 1; p--) {
    //     ll a, t;
    //     fin >> a >> t;

    //     v.push_back({p, a, t});
    // }

    // if (n == 1) {
    //     fout << 0 << '\n';
    //     return;
    // }

    // std::sort(v.begin(), v.end(), [](const Cow& p, const Cow& q) {
    //     return p.a < q.a;
    // });

    // std::priority_queue<Cow, std::vector<Cow>, CmpByA> pq;

    ll curT = 0;
    ll ans = 0;// mx_wt_T
    ll idx = 0;

    while (idx < n || !wt.empty()) {
        if (idx < n && cs[idx].a <= curT) {
            wt.push(cs[idx]);
            idx++;
            continue;
        }

        if () {
            
        }
    }

    // ll ans = 0;

    // ll T = v[0].a + v[0].t;//当前状态下最早可用时间

    // for (ll i = 0; i < n; i++) {
    //     if (v[i].a < T) {
    //         pq.push(v[i]);
    //     } else if (v[i].a > T) {
    //         //T = v[i].a + v[i].t;

            
    //     } else {// == 
    //         pq.push(v[i]);
    //     }
    // }

    // ll ptr = 0;
    //ptr++;

    // while (ptr < n) {
    //     if (v[ptr].a < T) {
    //         pq.push(v[ptr]);
    //     } else if (v[ptr].a == T) {
    //         pq.push(v[ptr]);
    //     } else if (v[ptr].a > T) {
    //         ptr--;
    //         while (!pq.empty()) {
    //             Cow tp = pq.top();
    //             ans = std::max(ans, (T - tp.a));
    //             T += tp.t;
    //             pq.pop();
    //         }
    //     }
    //     ptr++;
    // }

    // while (ptr < n) {
    //     ptr++;
    //     while (v[ptr].a <= T) {
    //         pq.push(v[ptr]);
    //     }

    //     if (v[ptr].a > T) {
    //         while (true) {
    //             Cow tp = pq.top();
    //             ans = std::max(ans, (T - tp.a));
    //             T += tp.t;
    //             pq.pop();

    //             if (T >= v[ptr].a) {
    //                 pq.push(v[ptr]);
    //                 break;
    //             } else {
    //                 continue;
    //             }

    //             // if (pq.empty()) {
    //             //     T = v[ptr].a + v[ptr].t;
    //             //     break;
    //             // }
    //         }

    //         //T = v[ptr].a + v[ptr].t;
    //     }
    // }

    // while (!pq.empty()) {
    //     Cow tp = pq.top();
    //     ans = std::max(ans, (T - tp.a));
    //     T += tp.t;
    //     pq.pop();
    // }

    // fout << ans << '\n';

    fin.close();
    fout.close();
}



int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t = 1;
    //std::cin >> t;

    while (t--) {
        solve();
    }
    
    return 0;
}

*/

#include <bits/stdc++.h>

using ll = long long;

struct Cow {
    int id;         // 优先级ID（seniority），从1到N，1最高
    ll arrival;     // 到达时间
    ll duration;    // 吃草时间
};

bool compareArrival(const Cow& a, const Cow& b) {
    if (a.arrival == b.arrival) {
        return a.id < b.id;  // 同时到达，优先级高的先处理
    }
    return a.arrival < b.arrival;
}

struct ComparePriority {
    bool operator()(const Cow& a, const Cow& b) {
        // 最大堆：优先级值小的（seniority高）排在前面
        // 或者我们可以用id小的优先级高
        return a.id > b.id;  // 注意：这里用 > 是因为我们要的是最小堆按id
    }
};

void solve() {
    std::ifstream fin("convention2.in");
    std::ofstream fout("convention2.out");
    
    int n;
    fin >> n;
    
    std::vector<Cow> cows(n);
    for (int i = 0; i < n; i++) {
        fin >> cows[i].arrival >> cows[i].duration;
        cows[i].id = i + 1;  // 1最高优先级，n最低
    }
    
    // 按到达时间排序
    std::sort(cows.begin(), cows.end(), compareArrival);
    
    // 优先队列：按优先级（seniority）排序，id小的优先级高
    std::priority_queue<Cow, std::vector<Cow>, ComparePriority> waiting;
    
    ll current_time = 0;
    ll max_wait = 0;
    int idx = 0;  // 指向尚未处理的奶牛
    
    while (idx < n || !waiting.empty()) {
        // 如果当前时间点有奶牛到达，将它们加入等待队列
        if (idx < n && cows[idx].arrival <= current_time) {
            waiting.push(cows[idx]);
            idx++;
            continue;  // 继续检查是否还有奶牛在此时到达
        }
        
        // 如果没有奶牛在等待，但还有奶牛未到达
        if (waiting.empty()) {
            // 直接跳到下一个奶牛到达的时间
            current_time = cows[idx].arrival;
            waiting.push(cows[idx]);
            idx++;
        }
        
        // 处理等待队列中优先级最高的奶牛
        if (!waiting.empty()) {
            Cow current_cow = waiting.top();
            waiting.pop();
            
            // 计算等待时间
            ll wait_time = std::max(0LL, current_time - current_cow.arrival);
            max_wait = std::max(max_wait, wait_time);
            
            // 更新当前时间
            current_time = std::max(current_time, current_cow.arrival) + current_cow.duration;
        }
    }
    
    fout << max_wait << '\n';
    
    fin.close();
    fout.close();
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    
    solve();
    return 0;
}