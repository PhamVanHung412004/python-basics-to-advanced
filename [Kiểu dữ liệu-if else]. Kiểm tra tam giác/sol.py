#ktra tam giac
a,b,c=map(int,input().split())
if a+b>c and  a+c>b and  b+c>a:
 if a==b==c:
  print(1)
 
 elif   a==b or a==c or b==c:
  print(2)
  
 elif  a**2==b**2+c**2 or b**2==a**2+c**2 or c**2==a**2+b**2:
  print(3)
 
 else :
  print(4) 
else :
 print("INVALID")