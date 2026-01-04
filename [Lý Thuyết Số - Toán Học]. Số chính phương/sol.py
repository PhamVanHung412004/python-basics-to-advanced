from math import *

def cp(n):
    can=int(sqrt(n))
    if can * can == n:
        return 'YES'
    else:
        return 'NO'
    
n = int(input())
print(cp(n))