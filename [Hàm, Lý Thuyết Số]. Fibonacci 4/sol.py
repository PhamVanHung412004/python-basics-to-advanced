def snt(n):
 if n<2 : return False
 if n==2 : return True
 for i in range(2,int(n**0.5)+1):
  if n%i==0 :
   return False
 return True
def tong(n):
 t=0
 while n!=0:
  t+=n%10
  n//=10
 return t
def fib(n):
 a,b=0,1
 ds=[]
 for i in range(n):
  a,b=b,a+b
  ds.append(a)
 return ds
n=int(input())
ds_ans=[]
for i in range(1,n+1):
 if snt(i) and (tong(i) in fib(100)):
  ds_ans.append(i)
print(*ds_ans)