n=int(input())
mt=[]
for i in range(n):
    m=list(map(int,input().split()))
    mt.append(m)
a,b=map(int,input().split())
for i in range(n):
    mt[i][a-1],mt[i][b-1]=mt[i][b-1],mt[i][a-1]
for j in mt:
    print(*j)