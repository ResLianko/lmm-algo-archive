/*
如果说还有什么可以优化的，可能就是
        while (1)
        {
            bool sorted = true;
       .................................................................
      【【【for (int i = 1; i <= n - 1; i++)】】】这里的循环应该能节省掉
       ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^
            {
                if ((processed.find(a[i]) == processed.end()) && (a[i] > a[i + 1]))
                {

                    processed.insert(a[i]);
                    times++; 
                    sorted = false;

                    int temp = a[i];

                    for (int j: toBeDel[temp])
                    {
                        a[j] = 0;
                    }
                    
                }
                
            }

            if (sorted == true)
            {
                break;
            }
每次while循环内都用for从1到n-1作遍历，看有哪些元素（位）没被操作过且需要被操作，这恐怕还是过于耗时了
要节省掉这重循环，考虑：
不是用unordered_set记录操作过的元素，而是用它记录待操作的元素
这样一来，就有希望实现：只在while循环外遍历一次，此后，while循环内只作必要的判断并修改set
*/
#include <bits/stdc++.h>

#define ll long long

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t;
    std::cin >> t;

    while (t--)
    {
        int n;
        std::cin >> n;
        std::vector<int> a(n + 1);
        std::unordered_map<int, std::vector<int>> toBeDel;

        for (int i = 1; i <= n; i++)
        {
            std::cin >> a[i];
            toBeDel[a[i]].push_back(i);
        }
        
        int times = 0;
        std::unordered_set<int>toBeProcessed;

        for (int i = 1; i <= n - 1; i++) {
			if (a[i] > a[i + 1])
            {
                toBeProcessed.insert(i);
            }
		}

        while (!toBeProcessed.empty())  // 【待操作的元素集合】不为空
        {
            int i = *toBeProcessed.begin();  // 【待操作的元素集合】中，所谓的第一个元素
            int temp = a[i];
            times++;

            for (int j: toBeDel[temp])
            {
                a[j] = 0;  // 这里必须显式、真正置为0才能支持之后的逆序判断，而不是像一些大模型声称的那样只需逻辑上标记为0
                //这里，对每一个（其中一个）j，把a[j]置为0，而不是同时进行，这就允许我们在此判断j的左右是否产生了需要进入待处理集合的元素
                
                

                toBeProcessed.erase(j);//j处理过了，不会再处理了，去除

                /*
                这里指出，对于Cpp的集合set（无论有序还是无序）
                插入已存在的元素，又或删除不存在的元素，都不会抛出异常，更不会导致程序崩溃，只是单纯拒绝操作而已
                */

                if (j > 1 && a[j - 1] > a[j]) 
                {
                    toBeProcessed.insert(j - 1);
                }

            }
        }

        /*
        while (1)
        {
            bool sorted = true;
            for (int i = 1; i <= n - 1; i++)
            {
                if ((processed.find(a[i]) == processed.end()) && (a[i] > a[i + 1]))
                {

                    processed.insert(a[i]);
                    times++; 
                    sorted = false;

                    int temp = a[i];

                    for (int j: toBeDel[temp])
                    {
                        a[j] = 0;
                    }
                    
                }
                
            }

            if (sorted == true)
            {
                break;
            }
            
            
        }
        */





        std::cout << times << std::endl;
        
    }    
    

    return 0;
}

//AC
//结束