from math import isqrt

def check(s):
    n = int(s[len(s) - 1])
    if (n < 2):
        return False

    for i in range(2,isqrt(n) + 1):
        if (n % i == 0):
            return False
    return True

def solve():
    n = int(input())
    if (n % 2 == 0):
        print("YES")
    else:
        print("NO")
    
    if (n % 3 == 0 and n % 5 == 0):
        print("YES")
    else:
        print("NO")

    if (n % 3 == 0 and n % 7 != 0):
        print("YES")
    else:
        print("NO")

    if (n % 3 == 0 or n % 7 == 0):
        print("YES")
    else:
        print("NO")

    if (30 < n < 50):
        print("YES")
    else:
        print("NO")

    if (n >= 30 and (n % 2 == 0 or n % 3 == 0 or n % 5 == 0)):
        print("YES")
    else:
        print("NO")
    
    if (len(str(n)) == 2 and check(str(n))):
        print("YES")
    else:
        print("NO")

    if (n <= 100 and n % 123 == 0):
        print("YES")
    else:
        print("NO")

    if (n < 10 or n > 20):
        print("YES")
    else:
        print("NO")
    tmp = str(n)
    tmp = int(tmp[len(tmp) - 1])
    if (tmp % 3 == 0):
        print("YES")
    else:
        print("NO")
def main():
    solve()
main()