import copy

t = int(input())

for _ in range(t):
    n = int(input())
    #a = []
    #for i in range(n):
    #    tp = int(input())
    #    a.append(tp)

    a = input().split()
    a = [int(x) for x in a]

    max_Pro = -1
    for i in range(n):
        result = 1
        a1 = copy.deepcopy(a)
        a1[i] += 1
        for j in range(n):
            result *= a1[j]
        max_Pro = max(max_Pro, result)

    print(max_Pro)