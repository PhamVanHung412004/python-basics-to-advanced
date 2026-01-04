def a(n):
    if n==1:
        return -1
    else:
        return (-1)**n*n+a(n-1)
n=int(input())
print(a(n))