from math import gcd
t = int(input())

for _ in range(t) :
    a, b, c = map(int, input().split())

    if c <= max(a, b) and c % gcd(a, b) == 0 :
        print("YES")
    else :
        print("NO")