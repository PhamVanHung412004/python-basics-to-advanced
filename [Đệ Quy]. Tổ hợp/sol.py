def t(n,k):
    if k==0 or n==k :
        return 1
    if n<k :
        return 0
    return t(n-1,k-1)+t(n-1,k)        
n,k=map(int,input().split())
print(t(n,k))