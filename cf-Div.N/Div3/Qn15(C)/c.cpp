#include <bits/stdc++.h>

#define ll long long

ll a[200005];
ll b[200005];

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--)
    {
        int n;
        ll k;
        std::cin >> n >> k;

        for (int i = 1; i <= n; i++)
        {
            std::cin >> a[i];
        }
        
        ll realSigma;
        std::set<int> isNotF1;

        bool allF1 = true;

        for (int i = 1; i <= n; i++)
        {
            std::cin >> b[i];
            if (b[i] != -1)
            {
                allF1 = false;
                isNotF1.insert(i);
            }
        }

        if (allF1 == false)
        {
            int index1 = *isNotF1.begin();
            ll realSigma = a[index1] + b[index1];
            bool haveDiff = false;

            for (const int& p: isNotF1)
            {
                if ((a[p] + b[p]) != realSigma)
                {
                    haveDiff = true;
                }
                
            }



            if (haveDiff)
            {
                std::cout << 0 << std::endl;
            } else {
                std::sort(a + 1, a + 1 + n);
                std::sort(b + 1, b + 1 + n);
                if ((a[n] > realSigma) || (b[n] > realSigma) || ((a[1] + k) < realSigma))
                {
                    std::cout << 0 << std::endl;
                } else {
                    std::cout << 1 << std::endl;
                }
                
            }
            
            
        } else {
            std::sort(a + 1, a + 1 + n);
            std::sort(b + 1, b + 1 + n);
            std::cout << (a[1] + k - a[n] + 1) << std::endl;
        }
        

    }

    return 0;
}

//思维题，分多钟情况讨论分析，并予以实现即可