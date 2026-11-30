mod = 10 ** 9 + 7

mx = 2000

fact = [1] * (mx + 1)
invfact = [1] * (mx + 1)

for i in range(1, mx + 1) :
    fact[i] = (fact[i - 1] * i) % mod

invfact[mx] = pow(fact[mx], mod - 2, mod)

for i in range(mx, 0, -1) :
    invfact[i - 1] = (invfact[i] * i) % mod

def solve(n, m) :
    total = n + m - 1

    ans = fact[total]
    ans = (ans * invfact[n]) % mod
    ans = (ans * invfact[m - 1]) % mod

    return ans

t = int(input())

for _ in range(t) :
    n, m = map(int, input().split())
    print(solve(n, m))