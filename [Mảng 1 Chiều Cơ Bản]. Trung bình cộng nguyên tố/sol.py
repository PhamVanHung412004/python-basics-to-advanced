def check(n):
 if n<2:
  return False
 for i in range(2,int(n**0.5)+1):
  if n%i==0:
   return False
 return True 
n=int(input())
a=list(map(int,input().split()))
d=0
s=0
for i in a:
 if check(i):
  d+=1
  s+=i
print('%.3f' %(s/d))