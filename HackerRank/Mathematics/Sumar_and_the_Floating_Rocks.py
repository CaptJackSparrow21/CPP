from math import gcd
t = int(input())

for _ in range(t) :
    x1, y1, x2, y2 = map(int, input().split())
    dx = abs(x2 - x1)
    dy = abs(y2 - y1)

    ans = gcd(dx, dy) - 1

    print(ans)