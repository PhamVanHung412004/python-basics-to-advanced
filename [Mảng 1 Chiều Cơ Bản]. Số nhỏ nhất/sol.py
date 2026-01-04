n=int(input())
a=list(map(int,input().split()))
d=0
for i in a:
 imin=min(a)
 if i==int(imin):
  d+=1
print(d)