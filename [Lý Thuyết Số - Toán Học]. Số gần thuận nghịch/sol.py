def nghich_dao(n):
    c=str(n)
    if c[::-1]==c: return True
    return False
def check(ds):
    k=''
    if int(ds[0])*2==int(ds[-1]) or int(ds[-1])*2==int(ds[0]):
       for x in range(1,len(n)-1):
           k+=str(ds[x])
       if nghich_dao(k): return True 
    return False 

n=input()
ds=[]
for x in n :
    ds.append(x)
if check(ds):
    print("YES")
else :
    print("NO")