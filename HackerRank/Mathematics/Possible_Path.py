import math

t = int(input())

for _ in range(t) :
    a, b, x, y = map(int, input().split())

    if(math.gcd(a, b) == math.gcd(x, y)) :
        print("YES")
    else :
        print("NO")