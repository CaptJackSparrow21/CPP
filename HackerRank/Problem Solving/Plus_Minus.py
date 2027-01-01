n = int(input())
arr = list(map(int, input().split()))

zero, pos, neg = 0, 0, 0

for i in range(n) :
    if arr[i] < 0 :
        neg += 1
    elif arr[i] > 0 :
        pos += 1
    else :
        zero += 1

print(f"{(pos / n) : .6f}")
print(f"{(neg / n) : .6f}")
print(f"{(zero / n) : .6f}")