n=int(input())
a=list(map(int,input().split()))
x=0
y=0
e=0
f=0
for i in a:
 if i%2==0:
  x+=1
  e+=i
 else:
  y+=1
  f+=i
print(x)
print(y)
print(e)
print(f)