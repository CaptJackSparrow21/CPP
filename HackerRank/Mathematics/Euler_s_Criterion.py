t = int(input())

for _ in range(t) :
    a, m = map(int, input().split())
    a %= m

    if a == 0:
        print("YES")
    elif pow(a, (m-1) // 2, m) == 1 :
        print("YES")
    else :
        print("NO")