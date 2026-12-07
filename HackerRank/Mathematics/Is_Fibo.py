fib = set()
a, b = 0, 1

while a <= 10**10 :
    fib.add(a)
    a, b = b, a + b

t = int(input())

for _ in range(t) :
    n = int(input())

    if n in fib :
        print("IsFibo")
    else :
        print("IsNotFibo")