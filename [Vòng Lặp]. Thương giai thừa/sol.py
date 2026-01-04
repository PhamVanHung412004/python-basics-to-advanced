import math
n=int(input())
d=1
for i in range(1,n):
 i=math.factorial(i)
 d+=1/i
print('%.4f'%d)