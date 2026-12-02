from collections import deque

def solve(n) :
    parent = [-2] * n
    digit = [''] * n

    start = 9 % n
    parent[start] = -1
    digit[start] = '9'

    q = deque([start])

    while q :
        r = q.popleft()

        if r == 0 :
            break

        for d in ['0', '9'] :
            nr = (r * 10 + int(d)) % n

            if parent[nr] == -2 :
                parent[nr] = r
                digit[nr] = d
                q.append(nr)

    ans = []
    r = 0

    while r != -1 :
        ans.append(digit[r])
        r = parent[r]

    return ''.join(reversed(ans))

t = int(input())

for _ in range(t) :
    n = int(input())
    print(solve(n))