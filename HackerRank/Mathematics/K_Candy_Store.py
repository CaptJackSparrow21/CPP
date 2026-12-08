from math import comb
mod = 10 ** 9

t = int(input())

for _ in range(t) :
    n = int(input())
    k = int(input())

    ans = comb(n + k - 1, k) % mod

    print(ans)