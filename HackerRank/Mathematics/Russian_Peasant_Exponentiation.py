def multiply(x, y, m) :
    a, b = x
    c, d = y

    real = (a * c - b * d) % m
    imag = (a * d + b * c) % m

    return (real, imag)

def solve(a, b, k, m) :
    result = (1, 0)
    base = (a % m, b % m)

    while k > 0 :
        if k % 2 :
            result = multiply(result, base, m)

        base = multiply(base, base, m)
        k //= 2

    return result

q = int(input())
for _ in range(q) :
    a, b, k, m = map(int, input().split())
    real, imag = solve(a, b, k, m)
    print(real, imag)