
MOD = 10**9 + 7

def multiply(A, B):
    return [
        [
            (A[0][0] * B[0][0] + A[0][1] * B[1][0]) % MOD,
            (A[0][0] * B[0][1] + A[0][1] * B[1][1]) % MOD
        ],
        [
            (A[1][0] * B[0][0] + A[1][1] * B[1][0]) % MOD,
            (A[1][0] * B[0][1] + A[1][1] * B[1][1]) % MOD
        ]
    ]


def matrix_power(M, n):
    result = [[1, 0], [0, 1]]

    while n > 0:
        if n % 2 == 1:
            result = multiply(result, M)

        M = multiply(M, M)
        n //= 2

    return result


t = int(input())

for _ in range(t):
    a, b, n = map(int, input().split())

    if n == 0:
        print(a % MOD)
    elif n == 1:
        print(b % MOD)
    else:
        M = [[1, 1], [1, 0]]

        P = matrix_power(M, n - 1)

        ans = (P[0][0] * b + P[0][1] * a) % MOD

        print(ans)
