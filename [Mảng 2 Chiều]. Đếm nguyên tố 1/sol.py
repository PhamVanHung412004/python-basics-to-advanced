def snt(n):
 if n<2 : return False
 if n==2 : return True
 for i in range(2,int(n**0.5)+1) :
  if n%i==0 :
   return False
 return True
n=int(input())
ds=[]
for _ in range(n) :
 a=list(map(int,input().split()))
 ds.append(a)
count=0
ds_snt=[]
k=n
for i in range(n):
 k-=1
 if snt(ds[i][i]):
  count+=1
 if i==k and snt(ds[i][i]) and snt(ds[i][k]) :
  count-=1
 if snt(ds[i][k]):
  count+=1
print(count)