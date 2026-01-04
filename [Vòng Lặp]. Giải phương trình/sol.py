a,b,n=map(int,input().split())

for i in range(1,n//a+1):
 if (n-a*i)%b==0:
  print("YES")
  break
else:
 print("NO")