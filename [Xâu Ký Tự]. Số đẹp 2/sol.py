def tn(n):
 if n==n[::-1]:
  return True
 return False
n=input()
if '6' in n  :
 if tn(n):
  print('YES')
 else :
  print('NO')
else :
 print('NO')