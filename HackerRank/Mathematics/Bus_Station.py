n = int(input())
a = list(map(int, input().split()))

prefix = []
total = 0

for x in a :
    total += x
    prefix.append(total)

st = set(prefix)
ans = []

for capacity in prefix :
    if total % capacity != 0 :
        continue

    valid = True

    for target in range(capacity, total + 1, capacity) :
        if target not in st :
            valid = False
            break

    if valid :
        ans.append(capacity)

print(*ans)