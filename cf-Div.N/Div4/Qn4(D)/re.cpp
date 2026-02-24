/*
（这里s1是原字符串，s2是被生成的“声音”字符串，模符号|s|表示长度）

Hint:
What would happen if s1 consists of only L?

Answer:
In this case, the answer is yes if and only if |s1|≤|s2|≤2|s1|. 
Now try to generalize this.
*/

#include <bits/stdc++.h>

#define ll long long

char p[200005];
char s[200005];
int cntP[200005];
int cntS[200005];

int main()
{
    int t;
    scanf("%d", &t);
    getchar();

    while (t--)
    {
        /*
        对于大数组，memset是很耗时的
        但这里，对于p和s的memset似乎是无法避免的，因为新的短串不会覆盖旧的长串的超出部分，如不memset，strlen(p)将受影响
        */

        memset(p, 0, sizeof(p));
        memset(s, 0, sizeof(s));

        scanf("%s", p);
        scanf("%s", s);

        //避免重复计算，显著提高效率
        int lenP = strlen(p);
        int lenS = strlen(s);

        if (p[0] != s[0])
        {
            printf("no\n");
            continue;
        }

        int indexOfBlockP = 0, indexOfBlockS = 0;
        memset(cntP, 0, sizeof(cntP));
        memset(cntS, 0, sizeof(cntS));

        char flag = p[0];
        for (int i = 0; i < lenP; i++)//【1】注意lenP
        {
            if (p[i] == flag) {
                cntP[indexOfBlockP]++;
            } else {
                flag = p[i];
                indexOfBlockP++;
                cntP[indexOfBlockP]++;
            }
        }

        flag = s[0];
        for (int i = 0; i < lenS; i++)//【1】注意lenS
        {
            if (s[i] == flag) {
                cntS[indexOfBlockS]++;
            } else {
                flag = s[i];
                indexOfBlockS++;
                cntS[indexOfBlockS]++;
            }
        }

        if (indexOfBlockP != indexOfBlockS)
        {
            printf("no\n");
            continue;
        } else {
            bool can = true;

            for (int i = 0; i <= indexOfBlockP; i++)
            {
                if (!((cntS[i] >= cntP[i]) && (cntS[i] <= 2 * cntP[i])))
                {
                    can = false;
                }
            }

            if (can == true)
            {
                printf("yes\n");
            } else {
                printf("no\n");
            }
            
            
        }
        
    }

    return 0;
}

//经【1】处优化，AC
//否则TLE