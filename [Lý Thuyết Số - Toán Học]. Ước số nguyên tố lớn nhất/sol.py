from math import sqrt

def check(n):
 if (n < 2):
  return False

 for i in range(2,int(sqrt(n)) + 1):
  if (n % i == 0):
   return False
 return True

def main():
 t = int(input())
 for i in range(t):
  n = int(input())
  res = []

  sqrt_n = int(sqrt(n))
  for j in range(1,sqrt_n + 1):
   if (n % j == 0):
    res.append(j)
    if (int(n / j) != j):
     res.append(int(n / j))
  pos = -1
  for j in res:
   if (check(j)):
    pos = max(pos,j)
  print(pos)
main()