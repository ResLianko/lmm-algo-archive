#include <bits/stdc++.h>

#define ll long long

int main()
{
    int t;
    scanf("%d", &t);
    getchar();

    while (t--)
    {
        char a[15];
        char b[15];
        char c[15];

        scanf("%s%s%s", a, b, c);
        printf("%c%c%c\n", a[0], b[0], c[0]);
    }
    
    return 0;
}

//AC
//签到题，注意getchar()去换行符
//其后的三个字符串（空格隔开）无需考虑去空格，用%s%s%s读即可