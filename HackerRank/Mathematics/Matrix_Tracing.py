mod = 10**9 + 7

t = int(input())
tests = [tuple(map(int, input().split())) for _ in range(t)]
limit = max(m + n - 2 for m, n in tests)

fact = [1] * (limit + 1)
for i in range(1, limit + 1) :
    fact[i] = fact[i - 1] * i % mod

inv_fact = [1] * (limit + 1)
inv_fact[limit] = pow(fact[limit], mod - 2, mod)

for i in range(limit, 0, -1) :
    inv_fact[i - 1] = inv_fact[i] * i % mod

for m, n in tests :
    ans = fact[m + n - 2]
    ans = ans * inv_fact[n - 1] % mod
    ans = ans * inv_fact[m - 1] % mod
    print(ans)
