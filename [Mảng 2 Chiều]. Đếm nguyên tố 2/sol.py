def snt(n):
 if n<2 : return False
 if n==2 : return True
 for i in range(2,int(n**0.5)+1):
  if n%i==0 :
   return False
 return True 
n=int(input())
ds=[]
for _ in range(n):
 a=list(map(int,input().split()))
 ds.append(a)
ds_set=[]
for i in range(n):
 ds_set.append(ds[i][i])
g=-1
for j in range(n-1,-1,-1):
 g+=1
 ds_set.append(ds[g][j])
count=0
for x in  set(ds_set):
 if snt(x):
  count+=1
print(count)