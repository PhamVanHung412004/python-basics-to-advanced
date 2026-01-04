import math
def kt(x,y):
    return math.gcd(x,y)
a,b=map(int,input().split())
print(kt(a,b),a//kt(a,b)*b)