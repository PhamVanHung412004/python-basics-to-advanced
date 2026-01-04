n=int(input())
mt=[]
for i in range(n):
    m=list(map(int,input().split()))
    mt.append(m)
for j in range(n):
    mt[j][j],mt[j][n-j-1]=mt[j][n-j-1],mt[j][j]
for x in mt :
    print(*x)