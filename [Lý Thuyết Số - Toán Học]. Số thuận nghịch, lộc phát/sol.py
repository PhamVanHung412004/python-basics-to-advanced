def tong(n):
 t=0
 while n!=0:
  t+=n%10
  n//=10
 d=str(t)
 if d[-1]=='8':
  return True
 return False
def stn(n):
 d=str(n)
 if d==d[::-1]:
  for x in d :
   if int(x)==6:
    if tong(n):
     return True
 return False
a,b=map(int,input().split())
ds=[]
for i in range(a,b+1):
 if stn(i):
  ds.append(i)
print(*ds)