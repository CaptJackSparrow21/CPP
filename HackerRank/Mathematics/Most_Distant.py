import math
n = int(input())

min_x = float('inf')
max_x = float('-inf')
min_y = float('inf')
max_y = float('-inf')

for _ in range(n) :
    x, y = map(int, input().split())

    if y == 0 :
        min_x = min(min_x, x)
        max_x = max(max_x, x)

    if x == 0 :
        min_y = min(min_y, y)
        max_y = max(max_y, y)

points = []

if min_x != float('inf') :
    points.append((min_x, 0))
    points.append((max_x, 0))

if min_y != float('inf') :
    points.append((0, min_y))
    points.append((0, max_y))

ans = 0.0

for i in range(len(points)) :
    for j in range(i + 1, len(points)) :
        x1, y1 = points[i]
        x2, y2 = points[j]

        d = math.sqrt((x2 - x1) ** 2 + (y2 - y1)** 2)
        ans = max(ans, d)

print(f"{ans:.6f}")