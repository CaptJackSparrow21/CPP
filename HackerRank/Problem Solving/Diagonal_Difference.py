n = int(input())
sum1 = 0
sum2 = 0

for i in range(n) :
    arr = list(map(int, input().split()))
    sum1 += arr[i]
    sum2 += arr[n - 1 - i]

print(abs(sum1 - sum2))