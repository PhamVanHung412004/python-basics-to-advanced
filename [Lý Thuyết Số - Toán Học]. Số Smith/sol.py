from math import isqrt
def snt(n:int)->bool:
    if n==2:
        return False 
    elif n<2:
        return True 
    else:
        for i in range(2,isqrt(n)+1):
            if n%i==0:
                return True 
    return False 
def ts(n:int)->int:
    t=0
    for i in range(2,isqrt(n)+1):
        while n%i==0:
            t+=sum(int(j) for j in str(i))
            n//=i
    if n>1:
        return t+sum(int(j) for j in str(n))
    return t
n=int(input())
if snt(n):
    if ts(n)==sum(int(i) for i in str(n)):
        print('YES')
    else:
        print('NO')
else:
    print('NO')