import math

def isPrime(n):
    if n < 2:
        return False
    if n % 2 == 0:
        return n == 2
    r = int(math.sqrt(n))
    for i in range(3, r + 1, 2):
        if n % i == 0:
            return False
    return True

freq = {}

while True:
    try:
        line = input()
        if not line:
            continue
        for x in map(int, line.split()):
            if isPrime(x):
                freq[x] = freq.get(x, 0) + 1
    except EOFError:
        break

for num, cnt in freq.items():
    print(num, cnt)