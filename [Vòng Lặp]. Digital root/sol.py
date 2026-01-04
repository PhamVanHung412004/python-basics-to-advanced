n=input()
while len(n)!=1:
 tong=0
 for i in range(len(n)):
  tong+=int(n[i])
 n=str(tong)
print(n)