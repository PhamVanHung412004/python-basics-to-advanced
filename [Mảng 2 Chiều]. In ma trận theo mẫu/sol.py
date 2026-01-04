n=int(input())
ds=[]
for _ in range(n):
 a=list(map(int,input().split()))
 ds.append(a)
ds_xet=[]
print('Pattern 1:')
for i in range(n):
 for j in range(n):
  ds_xet.append(ds[j][i])
 print(*ds_xet)
 ds_xet.clear()
print('Pattern 2:')
ds1=ds[::-1]
for i in range(n):
 for j in range(n-1,-1,-1):
  ds_xet.append(ds1[i][j])
 print(*ds_xet)
 ds_xet.clear()
print('Pattern 3:')
for i in range(n-1,-1,-1):
 for j in range(n):
  ds_xet.append(ds[j][i])
 print(*ds_xet)
 ds_xet.clear()
print('Pattern 4:')
for i in range(n):
 for j in range(n):
  ds_xet.append(ds[i][j])
 print(*ds_xet[::-1])
 ds_xet.clear()