def check(n):
 a,b=0,1
 ds=[]
 for i in range(n):
  a,b=b,a+b
  ds.append(a)
 return ds
ds=check(1000)
ds_xet=[]
n=int(input())
for _ in range(n):
 k=int(input())
 if k in ds:
  ds_xet.append('YES')
 else :
  ds_xet.append('NO')
for x in ds_xet :
 print(x)