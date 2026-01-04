n=int(input())
d=dict()
a=list(map(int,input().split()))
c=set(a)
d=d.fromkeys(c,0)
for i in a:
    d[i]+=1
ds=[]
for i,j in d.items():
    ds.append((i,j))
ds.sort(key=lambda x:x[0])
i_n=-10**9-1
j_n=-10**9-1
ds_xet=[]
for i,j in ds :
    if i>i_n and j>j_n:
        ds_xet.append((i,j))
        i_n=i
        j_n=j
print(*max(ds_xet))