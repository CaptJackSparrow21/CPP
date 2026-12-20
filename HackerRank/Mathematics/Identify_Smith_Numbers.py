def digSum(n) :
    ans = 0

    while n > 0 :
        ans += n % 10
        n //= 10

    return ans

def sumFactor(n) :
    original = n
    total = digSum(n)

    sum = 0
    count = 0
    i = 2

    while i * i <= n :
        while n % i == 0 :
            sum += digSum(i)
            count += 1
            n //= i

        i += 1

    if n > 1 :
        sum += digSum(n)
        count += 1
        
    return count > 1 and total == sum

n = int(input())
print(int(sumFactor(n)))
