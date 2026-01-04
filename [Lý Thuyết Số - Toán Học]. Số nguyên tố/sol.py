def snt(n):
 if n<2: return 'NO'
 for i in range(2,int(n**0.5)+1):
  if n%i==0:
   return 'NO'
 return 'YES'
n=int(input())
print(snt(n))