t = int(input())

for _ in range(t) :
    a, b, x = map(int, input().split())

    if b < 0 :
        num = 1 if a == 1 else 0
    else :
        num = a ** b

    q, r = divmod(num, x)
    lower = q * x

    if 2 * r <= x :
        print(lower)
    else :
        print(lower + x)
        