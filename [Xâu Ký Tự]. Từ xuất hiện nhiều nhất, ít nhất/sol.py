n=input().split()
ds=[]
for i in set(n) :
    ds.append((i,n.count(i)))
ds_max=[]
ds_min=[]
ds.sort(key= lambda x:x[1])
mx=ds[::-1][0][1]
mn=ds[::-1][-1][1]
for j in ds :
    if j[1]==mx :
        ds_max.append(j)
    elif j[1]==mn :
        ds_min.append(j)
print(' '.join(map(str,max(ds_max))))
print(' '.join(map(str,max(ds_min))))