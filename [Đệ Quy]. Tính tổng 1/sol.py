def dequy(n):
    if n==1 :
        return 1
    return dequy(n-1)+n
n=int(input())
print(dequy(n))