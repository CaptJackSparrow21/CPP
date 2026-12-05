t = int(input())

for _ in range(t) :
    n = int(input())

    ans = 0

    if n % 2 == 0 :
        ans = (n // 2) * (n // 2)
    else :
        ans = (n // 2) * ((n // 2) + 1)

    print(ans)