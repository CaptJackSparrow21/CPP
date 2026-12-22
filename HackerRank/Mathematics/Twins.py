from math import isqrt

n, m = map(int, input().split())

if m < 2:
    print(0)
else:
    limit = isqrt(m)

    # Generate primes up to sqrt(m)
    prime = [True] * (limit + 1)
    prime[0] = False
    if limit >= 1:
        prime[1] = False

    for i in range(2, isqrt(limit) + 1):
        if prime[i]:
            for j in range(i * i, limit + 1, i):
                prime[j] = False

    primes = [i for i in range(2, limit + 1) if prime[i]]

    # Segmented sieve for [n, m]
    segment = bytearray(b'\x01') * (m - n + 1)

    for i in range(n, min(m, 1) + 1):
        segment[i - n] = 0

    for p in primes:
        start = max(p * p, ((n + p - 1) // p) * p)

        if start <= m:
            segment[start - n::p] = (
                b'\x00' * ((m - start) // p + 1)
            )

    # Count twin primes
    cnt = 0

    for i in range(n, m - 1):
        if segment[i - n] and segment[i + 2 - n]:
            cnt += 1

    print(cnt)