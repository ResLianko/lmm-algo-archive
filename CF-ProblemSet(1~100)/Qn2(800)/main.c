#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char s[150];
    scanf("%s", s);
    int cntUpper = 0;
    int cntLower = 0;
    int n = strlen(s);
    
    for (int i = 0; i < n; i++)
    {
        if (isupper(s[i]))
        {
            cntUpper++;
        } else {
            cntLower++;
        }
    }
    
    if (cntUpper > cntLower)
    {
        for (int i = 0; i < n; i++)
        {
            if (!(isupper(s[i])))
            {
                s[i] = s[i] - ('a' - 'A');
            }
        }
    } else {
        for (int i = 0; i < n; i++)
        {
            if (isupper(s[i]))
            {
                s[i] = s[i] + ('a' - 'A');
            }
        }
    }
    
    printf("%s", s);

    return 0;
}



/*
【Remarks】
在处理两位数字时，我原本的代码直接使用了字符的 ASCII 值进行计算，而没有将字符转换为数字
例如 10 * s[i + 1] + s[i + 2] 是错误的，应该使用 10 * (s[i + 1] - '0') + (s[i + 2] - '0')
*/