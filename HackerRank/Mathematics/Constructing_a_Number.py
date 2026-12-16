t = int(input())

for _ in range(t) :
    n = int(input())
    arr = list(map(int, input().split()))

    total = sum(arr)

    print("Yes" if total % 3 == 0 else "No")
           
