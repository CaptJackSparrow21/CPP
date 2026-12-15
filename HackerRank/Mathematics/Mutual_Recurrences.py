
MOD = 10**9
SIZE = 22


def matrix_multiply(A, B):
    C = [[0] * SIZE for _ in range(SIZE)]

    for i in range(SIZE):
        for k in range(SIZE):
            if A[i][k]:
                val = A[i][k]
                for j in range(SIZE):
                    C[i][j] += val * B[k][j]

        for j in range(SIZE):
            C[i][j] %= MOD

    return C


def matrix_vector(M, v):
    result = [0] * SIZE

    for i in range(SIZE):
        total = 0
        for j in range(SIZE):
            total += M[i][j] * v[j]

        result[i] = total % MOD

    return result


def solve(a, b, c, d, e, f, g, h, n):

    M = [[0] * SIZE for _ in range(SIZE)]

    # Calculate x[n+1]
    M[0][a - 1] += 1
    M[0][9 + b - 1] += 1
    M[0][9 + c - 1] += 1
    M[0][18] += d
    M[0][19] += d

    # Calculate y[n+1]
    M[9][9 + e - 1] += 1
    M[9][f - 1] += 1
    M[9][g - 1] += 1
    M[9][20] += h
    M[9][21] += h

    # Shift previous x and y values
    for i in range(1, 9):
        M[i][i - 1] = 1
        M[9 + i][9 + i - 1] = 1

    # Auxiliary variables
    M[18][18] = d

    M[19][18] = d
    M[19][19] = d

    M[20][20] = h

    M[21][20] = h
    M[21][21] = h

    # Initial state
    state = [3] + [1] * 8 + [3] + [1] * 8 + [1, 0, 1, 0]

    # Binary exponentiation
    while n > 0:
        if n & 1:
            state = matrix_vector(M, state)

        n >>= 1

        if n:
            M = matrix_multiply(M, M)

    return state[0], state[9]


# HackerRank standalone input/output
data = list(map(int, __import__('sys').stdin.buffer.read().split()))

t = data[0]
idx = 1

for _ in range(t):
    a, b, c, d, e, f, g, h, n = data[idx:idx + 9]
    idx += 9

    x, y = solve(a, b, c, d, e, f, g, h, n)

    print(x, y)
