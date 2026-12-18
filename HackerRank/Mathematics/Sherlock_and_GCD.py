import math

t = int(input())

for _ in range(t) :
    n = int(input())
    arr = list(map(int, input().split()))
    g = arr[0]

    for i in range(1, n) :
        g = math.gcd(g, arr[i])

    if(g == 1) :
        print("YES")
    else :
        print("NO")