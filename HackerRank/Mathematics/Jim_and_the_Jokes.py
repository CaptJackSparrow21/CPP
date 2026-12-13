n = int(input())

freq = {}
ans = 0

for _ in range(n) :
    m, d = map(int, input().split())

    if m == 1 :
        continue

    value = 0
    valid = True

    for digit in str(d) :
        digit = int(digit)

        if(digit >= m) :
            valid = False
            break

        value = value * m + digit

    if valid :
        ans += freq.get(value, 0)
        freq[value] = freq.get(value, 0) + 1

print(ans)