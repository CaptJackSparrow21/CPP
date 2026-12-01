n = int(input())
arr = list(map(int, input().split()))
q = int(input())

for _ in range(q) :
    x, y = map(int, input().split())

    if arr[x - 1] % 2 :
        print("Odd")
    elif x < y and arr[x] == 0 :
        print("Odd")
    else :
        print("Even")

