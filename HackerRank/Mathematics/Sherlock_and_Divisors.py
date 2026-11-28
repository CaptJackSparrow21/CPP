t = int(input())

for _ in range(t) :
    n = int(input())

    if n % 2 :
        print(0)
    else :
        ans = 0
        while n > 1 :
            if(n % 2 == 0) :
                ans += 1
            n //= 2
        print(ans)