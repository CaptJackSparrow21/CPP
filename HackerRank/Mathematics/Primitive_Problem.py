import math

def prime_factors(n) :
    factors = []

    d = 2
    while d * d <= n :
        if n % d == 0 :
            factors.append(d)

            while n % d == 0 :
                n //= d
        d += 1

    if n > 1 :
        factors.append(n)

    return factors

def euler_phi(n, factors) :
    ans = n

    for p in factors : 
        ans = ans // p * (p - 1)

    return ans

p = int(input())
m = p - 1
factors = prime_factors(m)

count = euler_phi(m, factors)

for g in range(1, p) :
    if all(pow(g, m // q, p) != 1 for q in factors) :
        print(g, count)
        break