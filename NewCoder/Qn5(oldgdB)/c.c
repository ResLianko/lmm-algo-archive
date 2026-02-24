//早期过题
//当时码风不好

#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdbool.h>
int main()
{
int n;
long long x, s, t;
scanf("%lld%lld", &n, &x);
long long arr[n];
for (int i = 0; i < n; i++)
{  
    scanf("%lld", &arr[i]);  
}
for (int i = 0; i < n - 1; i++) {
    for (int j = 0; j < n - 1 - i; j++) {
        if (arr[j] > arr[j + 1]) {
        long long temp = arr[j];
            arr[j] = arr[j + 1];
            arr[j + 1] = temp;
        }  
    }  
}
long long sum = 0;
s = 0;
for (int i = n - 1; i >= 0; i--)
{
    s++;
    sum = sum + arr[i];
    if (sum >= x) {
        break;
    }
}
if (n>=x) {
    t = x;
} else {
    t = n;
}
printf("%lld %lld", s, t);
return 0;
}