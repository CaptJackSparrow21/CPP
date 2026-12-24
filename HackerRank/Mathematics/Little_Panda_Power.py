t = int(input())

for _ in range(t) :
    a, b, x = map(int, input().split())

    if b < 0 :
        a = pow(a, -1, x)
        b = -b

    print(pow(a, b, x))