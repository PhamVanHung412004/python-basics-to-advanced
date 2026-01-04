n=int(input())
mt=[]
for i in range(n):
    m=list(map(int,input().split()))
    mt.append(m)
a,b=map(int,input().split())
mt[a-1],mt[b-1]=mt[b-1],mt[a-1]
for j in mt:
    print(*j)