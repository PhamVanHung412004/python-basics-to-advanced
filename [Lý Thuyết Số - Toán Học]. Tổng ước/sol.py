from math import sqrt

n = int(input())

total = 0
for i in range(1,int(sqrt(n)) + 1):
 if (n % i == 0):
  total += i
  if (int(n / i) != i):
   total += int(n / i)

print(total)